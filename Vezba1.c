#include <stdio.h>

int main(void)
{
    char plus = '+';
    char korisnik;
    scanf("%c",&korisnik);
    int redovi;
    int plusevi;
    int znakKorisnika;
    int brojacUnetogZnaka ;
    int brojPluseva ;
    int TrenutniRed = 0;
    int TrenutniBrojZnakova = 0;
    int PotrebniZnakoviKorisnika = 0;
    
    for(redovi = 1; redovi <= 9; redovi = redovi + 2)
    {
        PotrebniZnakoviKorisnika = 0;
        TrenutniBrojZnakova = 0;
        TrenutniRed = TrenutniRed + 1;

        for(brojPluseva = 5 - TrenutniRed; brojPluseva > 0; brojPluseva-- )
        {
            printf("%c", plus);
            TrenutniBrojZnakova = TrenutniBrojZnakova + 2;
        }
        PotrebniZnakoviKorisnika = 9 - TrenutniBrojZnakova;
        for( brojacUnetogZnaka = 0; brojacUnetogZnaka < PotrebniZnakoviKorisnika; brojacUnetogZnaka++)
        {
            printf("%c", korisnik); 
        }
        for(brojPluseva = 5 - TrenutniRed; brojPluseva > 0; brojPluseva--)
        {
            printf("%c", plus);
        }
        printf("\n");
        /*  */
    }
    return 0;
}