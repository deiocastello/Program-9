#include <stdio.h>

int main() {
    float total_belanja, diskon, total_bayar;
    
    printf("Masukkan total belanja: Rp ");
    scanf("%f", &total_belanja);
    
    if(total_belanja >= 1000000)
        diskon = 0.2; // 20%
    else if(total_belanja >= 500000)
        diskon = 0.1; // 10%
    else if(total_belanja >= 200000)
        diskon = 0.05; // 5%
    else
        diskon = 0;
    
    total_bayar = total_belanja - (total_belanja * diskon);
    
    printf("Total belanja: Rp %.2f\n", total_belanja);
    printf("Diskon: %.0f%%\n", diskon * 100);
    printf("Total bayar: Rp %.2f", total_bayar);
    
    return 0;
