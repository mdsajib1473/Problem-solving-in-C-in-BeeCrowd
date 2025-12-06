#include <stdio.h>
#include <string.h>

int main()
{
    char numero[200];
    int n, numLed, i, j;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        numLed = 0;
        scanf(" %200[^\n]", numero);
        for (j = 0; j < strlen(numero); j++)
        {
            switch (numero[j])
            {
            case '0':
                numLed += 6;
                break;
            case '1':
                numLed += 2;
                break;
            case '2':
                numLed += 5;
                break;
            case '3':
                numLed += 5;
                break;
            case '4':
                numLed += 4;
                break;
            case '5':
                numLed += 5;
                break;
            case '6':
                numLed += 6;
                break;
            case '7':
                numLed += 3;
                break;
            case '8':
                numLed += 7;
                break;
            case '9':
                numLed += 6;
            }
        }

        printf("%d leds\n", numLed);
    }

    return 0;
}
/* same solution yet with function
#include<bits/stdc++.h>
using namespace std;
int led(char a)
{
    if(a=='1') return 2;
    else if(a=='2') return 5;
    else if(a=='3') return 5;
    else if(a=='4') return 4;
    else if(a=='5') return 5;
    else if(a=='6') return 6;
    else if(a=='7') return 3;
    else if(a=='8') return 7;
    else if(a=='9') return 6;
    else if(a=='0') return 6;
}
int main()
{
    int t;cin>>t;
    while(t--)
    {
        string str;
        cin>>str;
        long long sum=0;
        for(int i=0;i<str.size();i++)
        {
            sum+=led(str[i]);
        }
        cout<<sum<< " leds"<<endl;

    }
    return 0;

}
*/ 