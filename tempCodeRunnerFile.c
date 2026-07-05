#include <stdio.h>

int main(void)
{
    char plus = '+';
    char korisnik;
    scanf("%c",&korisnik);
    int redovi;
    int plusevi;
    int znakKorisnika;
    
    
    for(redovi = 1; redovi <= 5; redovi++)
    {
        for(plusevi = 1; plusevi <= 4; plusevi++)
        {
            printf("%c", plus);
        }
        
        for(znakKorisnika = 1; znakKorisnika <= 9 ; znakKorisnika++)
        {
            printf("%c", korisnik); 
        
        }
        for(plusevi = 1; plusevi <= 4; plusevi++)
        {
            printf("%c", plus);
        }
        printf("\n");
    }
    return 0;
}