#include <stdio.h>
int main() {
    int n, i, even = 0, odd = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("\n");
    for(i = 0;i < n; i++) {
    	if (arr[i] % 2 == 0){
    		even++;
    	}
    	else {
    		odd++;
		}
	}
    printf("Cac so chan trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0)
            printf("%d ", arr[i]);
    }
    printf("\nCac so le trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0)
            printf("%d ", arr[i]);
    }
    printf("\n");\
	printf("\nTong so chan = %d.", even);
	printf("\nTong so le = %d.", odd);
    return 0;
}
