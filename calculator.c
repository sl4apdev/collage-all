#include <stdio.h>
#include <math.h>
#include <stdlib.h>
 int main ()
{
	
int n, v1, v2, soma, subtracao, multiplicacao;
float valor1, valor2, divisao, raizes, potencia;
printf("\nMenu de op��es:");
printf("\n1 - soma");
printf("\n2 - subtracao");
printf("\n3 - multiplicacao");
printf("\n4 - divisao");
printf("\n5 - soma das raizes");
printf("\n6 - potencia de a elevada na b");




printf ("\nEscolha a opera��o");
scanf ("%d", &n);

system("clear");
	switch (n)
        {
        	case 1:
printf ( "\ndigite o valor 1:");
scanf ( "%d",&v1);
printf ( "\ndigite o valor 2:");
scanf ( "%d",&v2);
            soma = v1+v2;	
                    
                    printf ("\nsoma: %d", soma);
        	break;
        	
        	case 2:
printf ( "\ndigite o valor 1:");
scanf ( "%d",&v1);
printf ( "\ndigite o valor 2:");
scanf ( "%d",&v2);
            subtracao = v1-v2;	
                    
                    printf ("\nsubtração: %d", subtracao);
        	break;
        	
        	case 3:
printf ( "\ndigite o valor 1:");
scanf ( "%d",&v1);
printf ( "\ndigite o valor 2:");
scanf ( "%d",&v2);
            multiplicacao = v1*v2;	
                    
                    printf ("\nmultiplicação: %d", multiplicacao);
        	break;
        	
        	case 4:
printf ( "\ndigite o valor 1:");
scanf ( "%f",&valor1);
printf ( "\ndigite o valor 2:");
scanf ( "%f",&valor2);
            divisao = valor1 / valor2;	    
                    
                    printf ("\ndivisao: %f", divisao);
        	break;
        	
        	        	case 5:
printf ( "\ndigite o valor 1:");
scanf ( "%f",&valor1);
printf ( "\ndigite o valor 2:");
scanf ( "%f",&valor2);
    raizes = sqrt(valor1) + sqrt(valor2);                    
                    printf ("\nsoma das raizes: %f", raizes);
        	break;
        	
        case 6: {
printf("\ndigite a base:");
scanf("%f", &valor1);
printf("\ndigite o expoente:");
scanf("%f", &valor2);

    potencia = pow(valor1, valor2);
    printf("\npotencia: %f", potencia);
    break;
    
    
}
        	
        	
        	default:
                	printf ("\nnao existe estaop��o.\n");
        }
}
