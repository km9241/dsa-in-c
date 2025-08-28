#include<stdio.h>
int main(){
    int i,j,temp,n;
    printf("number of elements you need in your array");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n-1;i++){
        for(j=0;j<n-i-1;j++){         //i increase j decreases   //n - i - 1 means:As i increases, we skip the last i elements (because they are already sorted after previous passes).
            if(arr[j]>arr[j+1]){ //If the current element is greater than the next element, swap them.
            temp=arr[j+1];
            arr[j+1]=arr[j];
            arr[j]=temp;
            }
        }

    }
    printf("sorted array\n");
    for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;
}
/*
example n=4
Outer Loop i = 0
j will run from 0 to 2 (n - i - 1 = 3)

Inner Loop j = 0
Compare arr[0] (5) and arr[1] (3)

5 > 3 → swap

Array: {3, 5, 4, 1}

Inner Loop j = 1
Compare arr[1] (5) and arr[2] (4)

5 > 4 → swap

Array: {3, 4, 5, 1}

Inner Loop j = 2
Compare arr[2] (5) and arr[3] (1)

5 > 1 → swap

Array: {3, 4, 1, 5}

✅ End of pass 1 — largest element (5) moved to last position.

Outer Loop i = 1
j will run from 0 to 1 (n - i - 1 = 2)

Inner Loop j = 0
Compare arr[0] (3) and arr[1] (4)

3 > 4? No → no swap

Array stays: {3, 4, 1, 5}

Inner Loop j = 1
Compare arr[1] (4) and arr[2] (1)

4 > 1 → swap

Array: {3, 1, 4, 5}

✅ End of pass 2 — second largest (4) in correct place.

Outer Loop i = 2
j will run from 0 to 0 (n - i - 1 = 1)

Inner Loop j = 0
Compare arr[0] (3) and arr[1] (1)

3 > 1 → swap

Array: {1, 3, 4, 5}

✅ End of pass 3 — array is sorted.

Outer Loop i = 3
Condition i < n - 1 fails (since 3 < 3 is false), loop ends.*/