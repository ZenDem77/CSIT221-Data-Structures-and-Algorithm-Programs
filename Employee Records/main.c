#include <stdio.h>
#include <string.h>

struct namerec{
    char last[15];
    char first[15];
    char middle[15];
};

struct payrecord{
    int id;
    struct namerec name;
    float hours, rate;
    float regular, overtime;
    float gross, tax_withheld, net;
};

typedef struct payrecord payrecord;

void readName(payrecord payroll[], int i){
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
    
    printf("Enter first name: ");
    fgets(payroll[i].name.first, sizeof(payroll[i].name.first), stdin);
    payroll[i].name.first[strcspn(payroll[i].name.first, "\n")] = '\0';
    printf("Enter middle name: ");
    fgets(payroll[i].name.middle, sizeof(payroll[i].name.middle), stdin);
    payroll[i].name.middle[strcspn(payroll[i].name.middle, "\n")] = '\0';
    printf("Enter last name: ");
    fgets(payroll[i].name.last, sizeof(payroll[i].name.last), stdin);
    payroll[i].name.last[strcspn(payroll[i].name.last, "\n")] = '\0';
}

void printName(payrecord payroll[], int i){
    printf("%s, %s %s", payroll[i].name.last,payroll[i].name.first,payroll[i].name.middle);
}

void printSummary(double gross, double tax){
    printf("\n<==== Summary ====>\n");
    printf("Total Gross: %.2f\n", gross);
    printf("Total Tax: %.2f", tax);
}
void readRecords(payrecord payroll[], int n){
    for(int i = 0; i < n; i++){
        printf("\n<==== Employee %d ====>\n", i+1);
        
        printf("Enter employee ID: ");
        scanf("%d", &payroll[i].id);
        
        readName(payroll, i);
        
        printf("Enter hours worked: ");
        scanf("%f", &payroll[i].hours);
        
        printf("Enter hourly rate: ");
        scanf("%f", &payroll[i].rate);
    }
}
void printRecords(payrecord payroll[], int n){
    printf("\n<==== Employee Records ====>\n");
    for(int i = 0; i < n; i++){
        printf("\nName: %s, %s %s\n", payroll[i].name.last, payroll[i].name.first, payroll[i].name.middle);
        printf("Employee ID: %d\n", payroll[i].id);
        printf("Hours worked: %.2f\n", payroll[i].hours);
        printf("Hourly Rate: PHP %.2f\n", payroll[i].rate);
        printf("Regular: PHP %.2f\n", payroll[i].regular);
        printf("Overtime: PHP %.2f\n", payroll[i].overtime);
        printf("Gross: PHP %.2f\n", payroll[i].gross);
        printf("Tax Withheld: PHP %.2f\n", payroll[i].tax_withheld);
        printf("Net: PHP %.2f\n", payroll[i].net);
    }
}

double calcRecords(payrecord payroll[], int n, double *taxptr){
    double total_gross = 0.0;
    *taxptr = 0.0;
    
    for (int i = 0; i < n; i++) {
        if (payroll[i].hours <= 40) {
            payroll[i].regular = payroll[i].hours * payroll[i].rate;
            payroll[i].overtime = 0.0;
        } else {
            payroll[i].regular = 40 * payroll[i].rate;
            payroll[i].overtime = (payroll[i].hours - 40) * payroll[i].rate * 1.5;
        }
        
        payroll[i].gross = payroll[i].regular + payroll[i].overtime;
        total_gross += payroll[i].gross;
        
        if (payroll[i].gross < 500) {
            payroll[i].tax_withheld = payroll[i].gross * 0.15;
        } else if (payroll[i].gross < 1000) {
            payroll[i].tax_withheld = payroll[i].gross * 0.28;
        } else {
            payroll[i].tax_withheld = payroll[i].gross * 0.33;
        }
        
        *taxptr += payroll[i].tax_withheld;
        
        payroll[i].net = payroll[i].gross - payroll[i].tax_withheld;
    }
    
    return total_gross;
}

int main(){
    int n;
    double total_tax = 0.0;
    double total_gross = 0.0;
    
    printf("Enter number of employees: ");
    scanf("%d", &n);
    
    payrecord payroll[n];
    
    readRecords(payroll, n);
    
    total_gross = calcRecords(payroll, n, &total_tax);
    
    printRecords(payroll, n);
    
    printSummary(total_gross, total_tax);
    
    return 0;
}