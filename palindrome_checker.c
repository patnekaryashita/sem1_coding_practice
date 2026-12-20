#include<stdio.h>
#include<string.h>

int main(){
    char str[100];
    int i, len, ispalindrome = 1;
    printf("Enter a Word:");
    scanf("%s",str);

    len = strlen(str);

    for(i=0; i< len / 2; i++){
        if(str[i] != str[len-i-1]){
            ispalindrome = 0;
            break;
        }
    }
    if(ispalindrome){
        printf("%s is Palindrome.\n",str);
    }else{
        printf("%s is not a Palindrome.\n",str);
    }
    return 0;
}