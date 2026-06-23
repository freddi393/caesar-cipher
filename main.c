#include <stdio.h>

int main() {
  char eingabe[100];
  int verschiebung = 0;

  printf("Gebe etwas ein:\n");
  scanf("%s", eingabe);

  printf("Gebe eine Verschiebung ein:\n");
  scanf("%d", &verschiebung);

  printf("Deine Eingabe: %s\nDeine Verschiebung: %d\n", eingabe, verschiebung);

  if (verschiebung != 0) {
    printf("Deine Verschluesselung lautet: ");  // Ausgabe der Verschlüsselung
    for (int i = 0; eingabe[i] != '\0'; i++) {
      char buchstabe = eingabe[i];
      if (buchstabe >= 'A' &&
          buchstabe <= 'Z') {  // Überprüfung der Großbuchstaben
        char großVerschluss = ((buchstabe - 'A' + verschiebung) % 26) + 'A';
        printf("%c", großVerschluss);
      }

      else if (buchstabe >= 'a' &&
               buchstabe <= 'z') {  // Überprüfung der Kleinbuchstaben
        char kleinVerschluss = ((buchstabe - 'a' + verschiebung) % 26) + 'a';
        printf("%c", kleinVerschluss);
        
      } else
        printf("%c", buchstabe);
    }
  }
  return 0;
}