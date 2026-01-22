#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*****************************Define***********************************/
#define MAX_SIZE 100
#define MIN_SIZE 10
#define SORT_SIZE 26

#define max(a, b)   ((a) > (b) ? (a) : (b))
#define min(a, b)   ((a) < (b) ? (a) : (b))
/*****************************Library***********************************/

int init(){
    printf("Init\n");
    return 0;
}


/****************************Function***********************************/

int sequential_search(char arr[], int n, int key){
    int times = 0;
    for(int i = 0;i<n;i++){
        times++;
        printf("Find step :%d\n",times);
        if(arr[i] == key){
            return i;
        }
    }
    return -1;
}

/***********************************main***********************************/
int main(){
    init();
    // int arr[] = {1,3,5,7,9,11,13,15,17,19};
    // int n = sizeof(arr)/sizeof(arr[0]);
    // int key = 7;
    // int result = sequential_search(arr,n,key);
    // if(result != -1){
    //     printf("Element finded at index: %d\n",result);
    // }else{
    //     printf("Element not found\n");
    // }
    // return 0;

    const int SIZE = 10;
    char letters[SIZE];
    //Initialize random number generator
    srand((unsigned int)time(NULL));
    
    //Generate random 10 uppercase letters 
    printf("Generating random letters :");
    for(int i = 0;i<SIZE;i++){
        letters[i] = (char)('A' + rand() % 26);
        printf("%c",letters[i]);

    }
    printf("\n");

    //User input letter to search
    char key;
    printf("Enter an uppercase letter to search:");
    scanf("%c",&key);

    int index = sequential_search(letters,SIZE,key);

    //Output result
    if(index != -1){
        printf("Letter %c found at index: %d\n",key,index);

    }else{
        printf("Letter %c not found\n",key);
    }

    return 0;
}