#include <stdio.h>

int divisor(int n, int a, int b)
{

int i, j, k = 0;

for (i=a;i<=b;i++)
{
    for (j=2;j<=n;j++)
    {
        if (n%j==0 && i%j==0)
        {
            k++;
            break;
        }
    }
}
return k;
}

int main()
{

int n, a, b, quant;

printf ("Informe o primeiro numero: ");
scanf ("%d", &n);

printf ("Informe o intervalo dos numeros (n1 n2): ");
scanf ("%d %d", &a, &b);

quant = divisor(n, a, b);

printf ("%d", quant);
}