// Fractional knapsack program
#include<stdio.h>

int main()
{
    int n, m, i, j, temp2, temp3;
    float k[10], x[10], profit = 0, temp1;

    printf("Enter weight of knapsack :\n");
    scanf("%d", &m);

    printf("Enter no of item :\n");
    scanf("%d", &n);

    int p[n], w[n];

    printf("Enter profit  and weight of items:\n");
    for(i = 0; i < n; i++){
        scanf("%d\t%d", &p[i], &w[i]);
    }


    // Calculate ratio
    for(i = 0; i < n; i++){
        k[i] = (float)p[i] / w[i];
        
    }

    // Sorting (descending order of ratio)
    for(i = 0; i < n - 1; i++){
        for(j = 0; j < n - i - 1; j++){
            if(k[j] < k[j+1]){

                temp1 = k[j];
                k[j] = k[j+1];
                k[j+1] = temp1;

                temp2 = p[j];
                p[j] = p[j+1];
                p[j+1] = temp2;

                temp3 = w[j];
                w[j] = w[j+1];
                w[j+1] = temp3;
            }
        }
    }

printf("\nItems after sorting (by profit/weight ratio):\n");
printf("Item\tProfit\tWeight\tRatio\n");

for(i = 0; i < n; i++){
    printf("%d\t%d\t%d\t%.2f\n", i+1, p[i], w[i], k[i]);
}
    
    // Fractional knapsack
    for(i = 0; i < n; i++){
        if(w[i] <= m){
            x[i] = 1;
            profit += p[i];
            printf("\ntaken profit is :%d & total profit %d",p[i],profit);
            m = m - w[i];
            printf("\nrermaning capacity is: %d",m);
        }
        else if(m > 0){
            x[i] = (float)m / w[i];
            profit += x[i] * p[i];
            printf("\ntaken profit is :%d & total profit is %d",x[i] * p[i], profit);
            m = 0;
        }
        else{
            x[i] = 0;
        }
    }

    printf("Maximum profit = %.2f\n", profit);

    return 0;
}