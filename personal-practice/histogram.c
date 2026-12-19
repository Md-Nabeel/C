/* Problem Statement:
 * Write a C program to read a string from the user and print a horizontal
 * frequency histogram (using '*') for each English alphabet letter (A-Z),
 * treating uppercase and lowercase letters as case-insensitive.
 *
 * Example Input:  "Hello"
 * Example Output: E: * | H: * | L: ** | O: * (with all other letters empty)
 */
#include <stdio.h>
#include <string.h>
int main(){
    char str[500];
    int frq[26]={0};
    printf("Enter a string:\n");
    fgets(str,500,stdin);
    for(int i=65; i<=90; i++){
        printf("\n%c: ",i);
        for(int j=0;str[j] != '\0';j++)
        {
            if(str[j] == i || str[j] == (i+32))
                frq[i-65]++;
        }
        for(int k=0;k<frq[i-65];k++)
            printf("*");
    }
}