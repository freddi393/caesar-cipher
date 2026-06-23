#include <stdio.h>

void verschluesselung(char eingabe[], int verschiebung) {
  if (verschiebung != 0) {
    printf("Deine Verschluesselung lautet: ");  // Ausgabe der Verschlüsselung
    for (int i = 0; eingabe[i] != '\0'; i++) {
      char buchstabe = eingabe[i];
      if (buchstabe >= 'A' &&
          buchstabe <= 'Z') {  // Überprüfung der Großbuchstaben
        char großVerschluss =
            ((buchstabe - 'A' + verschiebung + 26) % 26) + 'A';
        printf("%c", großVerschluss);
      }

      else if (buchstabe >= 'a' &&
               buchstabe <= 'z') {  // Überprüfung der Kleinbuchstaben
        char kleinVerschluss =
            ((buchstabe - 'a' + verschiebung + 26) % 26) + 'a';
        printf("%c", kleinVerschluss);

      } else
        printf("%c", buchstabe);
    }
  }
}

int main() {
  char eingabe[100];
  int verschiebung = 0;
  int entscheidung = 0;

  printf("Gebe etwas ein:\n");
  scanf("%s", eingabe);

  printf("Gebe eine Verschiebung ein:\n");
  scanf("%d", &verschiebung);

  printf("Deine Eingabe: %s\nDeine Verschiebung: %d\n", eingabe, verschiebung);

  printf("Willst du Verschluesseln: 1 oder Entschluesseln: 2?\n");
  scanf("%d", &entscheidung);
  if (entscheidung == 1) {
    verschluesselung(eingabe, verschiebung);
  }

  if (entscheidung == 2) {
    verschluesselung(eingabe, -verschiebung);
  }

  return 0;
}