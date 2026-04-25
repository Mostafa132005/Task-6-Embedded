#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>



//PROBLEM 1
/*int compare(char *ptr1, char *ptr2 );
int main(){

    char str1[100], str2[100];

    printf("Entre First Word ");
    fgets(str1, sizeof(str1), stdin);

    printf("Entre Second Word ");
    fgets(str2, sizeof(str2), stdin);
    
    if (compare(str1, str2))printf("Both strings are Identical");
    else printf("Both strings are Not Identical");


    return 0;
}

int compare(char *ptr1, char *ptr2 ){
    while(*ptr1 == *ptr2){
        if(*ptr1 == '\0') return 1;

        ptr1 ++;
        ptr2 ++;
    } 
    
    return 0; 
}*/

//PROBLEM 2
/*void copy(char*p1, char*p2);
int main(){
 
    char s1[100], s2[100];
    scanf("%[^\n]s", s1);

    copy(s1, s2);

    printf("Original String: %s\n", s1);
    printf("Copied String: %s\n", s2); 
 
    return 0;
}
void copy(char*p1, char*p2){
    while(*p1 != '\0'){
        *p2 = *p1;
        p1 ++;
        p2 ++;
    }
    *p2 = '\0' ;

}*/


//PROBLEM 3
/*void sort(int *nums, int n);
int main(){
    int n ;
    scanf("%d", &n);
    int arr[n];
    int *ptr = arr;
    for (int i = 0; i < n; i++ ){
        scanf("%d", (ptr+i));
    }
    sort(ptr, n);
    for(int i = 0; i < n; i++ ){
        printf("%d ", *(ptr + i));
    }
    
}
void sort(int *nums, int n){
    for(int i = 0; i < n; i++ ){
        bool flage = false;
        for (int j = 0; j < n - 1 - i; j++){  
            if(*(nums + j) > *(nums + 1 + j)){
                int temp =*(nums + j);
                *(nums + j) = *(nums + 1 + j);
                *(nums + 1 + j) = temp;
                flage = true;
            }  
        }
        if(!flage) break;
    }
}*/


//PROBLEM 4
/*int multiply(int *ptr1, int *ptr2, int *ptr3, int n); 
int main(){
    int n;
    scanf("%d", &n);
    int A1[n][n], A2[n][n], res[n][n];
    int *p1 = (int *)A1;
    int *p2 = (int *)A2;
    int *p3 = (int *)res;
    for(int i = 0; i < n * n; i++) *(p3 + i) = 0;
    printf("Enter A1\n");
    for(int i = 0; i < n * n; i++){
        scanf("%d", (p1 + i));
        
    }
    printf("Enter A2\n");
    for(int i = 0; i < n * n; i++){
        scanf("%d", (p2 + i));
    }

    multiply(p1, p2, p3, n);
    printf("RESULT\n");
    for(int i = 0; i < n * n; i++){
        printf("%d ", *(p3 + i));
        if((i + 1) % n == 0) printf("\n");
    }
    

}

int multiply(int *ptr1, int *ptr2, int *ptr3, int n){
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            for (int k = 0; k < n; k++) {
                *(ptr3 + i * n + j) += (*(ptr1 + i * n + k)) * (*(ptr2 + k * n + j));
            }
        }
    }
    return *ptr3;
}*/


//PROBLEM 5
/*void ODDS(int *ptr, int n);
int main(){

    int n;
    scanf("%d", &n);
    int arr[n];
    int *p =arr;
    for(int i = 0; i < n; i++) 
        scanf("%d", (p + i));

    ODDS(p, n);
    
}
void ODDS(int *ptr, int n){
    int count = 0;
    int *odds = (int*)malloc(n * sizeof(int));
    if (odds == NULL) return;
    for(int i = 0; i < n; i++){
        if(*(ptr + i) % 2 != 0 ){
            *(odds + count) = *(ptr + i);
            count++;
        }
    }
    printf("Odd Numbers are: ");
    for(int i = 0; i < count; i++)
        printf("%d ", *(odds + i));
    printf("\nTotal Odd Numbers:%d", count);
    free(odds);
}*/


//PROBLEM 6
/*int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int divid(int a, int b) {
    if (b != 0)return a / b;
    else return 0; 
}

int main(){

    int a, b;
    int (*op)(int, int);
    int choice = 0;
    printf("1. Add\n2. Substract\n3. Multiply\n4. Divide\n");
    printf("Enter Your Choice: ");
    scanf("%d", &choice);
    printf("Enter Two Numbers: ");
    scanf("%d %d", &a, &b);
    switch(choice) {
        case 1: op = add; break;
        case 2: op = sub; break;
        case 3: op = mul; break;
        case 4: op = divid; break;
    }
    printf("Result: %d", op(a, b));

    return 0;
}*/


//BOUNS
/*int convert(char *str) {
    int num = 0;
    if (*str == '-') { str++; }
    while (*str >= '0' && *str <= '9') {
        num = num * 10 + (*str - '0');
        str++;
    }
    return num;
}
int main(){
    char str1[] = "-70";
    char str2[] = "60";

    printf("Str=\"%s\"\nStr=\"%s\"\n", str1, str2);
    printf("%d\n", convert(str1));
    printf("%d\n", convert(str2));

    return 0;
}*/