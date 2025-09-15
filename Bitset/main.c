#include <stdio.h>
#include "bitset.h"

int main() {
    BitSet s1, s2, result;
    
    initialize(s1);
    initialize(s2);
    initialize(result);
    
    printf("1. Testing initialize and add:\n");
    add(1, s1);
    add(2, s1);
    add(3, s1);
    add(4, s1);
    
    add(2, s2);
    add(3, s2);
    add(4, s2);
    add(5, s2);

    
    printf("Set s1: ");
    display(s1);
    printf("Set s2: ");
    display(s2);
    
    printf("\n2. Union:\n");
    getUnion(result, s1, s2);
    printf("Union of s1 and s2: ");
    display(result);
    
    printf("\n3. Intersection:\n");
    intersection(result, s1, s2);
    printf("Intersection of s1 and s2: ");
    display(result);
    
    printf("\n4. Difference:\n");
    difference(result, s1, s2);
    printf("Difference s1 - s2: ");
    display(result);
    
    difference(result, s2, s1);
    printf("Difference s2 - s1: ");
    display(result);
    
    printf("\n5. isEmpty:\n");
    printf("Is s1 empty? %s\n", isEmpty(s1) ? "Yes" : "No");
    printf("Is empty set empty? %s\n", isEmpty(result) ? "Yes" : "No");
    
    printf("\n6. Contains:\n");
    printf("Does s1 contain 4? %s\n", contains(s1, 4) ? "Yes" : "No");
    printf("Does s1 contain 5? %s\n", contains(s1, 5) ? "Yes" : "No");

    printf("\n7. Disjoint:\n");
    printf("Are s1 and s2 disjoint? %s\n", disjoint(s1, s2) ? "Yes" : "No");
    printf("Are s2 and s1 disjoint? %s\n", disjoint(s2, s1) ? "Yes" : "No");
    
    printf("\n8. Equal:\n");
    printf("Are s1 and s2 equal? %s\n", equal(s1, s2) ? "Yes" : "No");
    
    BitSet s1Copy;
    initialize(s1Copy);
    add(1, s1Copy);
    add(2, s1Copy);
    add(3, s1Copy);
    add(4, s1Copy);
    printf("Are s1 and its copy equal? %s\n", equal(s1, s1Copy) ? "Yes" : "No");
    
    printf("\n9. Cardinality:\n");
    printf("Cardinality of s1: %d\n", cardinality(s1));
    printf("Cardinality of s2: %d\n", cardinality(s2));

    printf("\n10. Subset:\n");
    printf("Is s2 a subset of s1? %s\n", subset(s2, s1) ? "Yes" : "No");
    
    BitSet subsetTest;
    initialize(subsetTest);
    add(4, subsetTest);
    add(6, subsetTest);
    printf("Is {4,6} a subset of s1? %s\n", subset(subsetTest, s1) ? "Yes" : "No");
    
}