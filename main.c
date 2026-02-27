#include "stdio.h"	// bibliothèque pour printf + scanf (sert à lire ce que joueur va écrire)
#include "stdlib.h" // bibliothèque avec rand() pr générer random numbers
#include "time.h"	// contient time() pour avoir l'heure actuelle (en secondes depuis 1970)

int main()
{

	printf("Bienvenue dans Comme Le Chiffre !\n");
	printf("Je pense à un nombre entre 1 et 100. Tu as 6 essaies pour le deviner.\n");
	printf("Bonne chance mec <3\n");

	srand(time(NULL)); // seed du random number = l'heure en secondes à l'instant T

	int nombre_secret = (rand() % 100) + 1; // créer le nombre secret + le mettre en format de 1 à 100 en utilisant le modulo 100 pour avoir du 0 à 99 et on ajoute 1 pour avoir de 1 à 100

	int nombre_essais = 0; // compte le nb d'essais
	int max_essais = 6;	   // t'as compris
	int devine = 0;		   // stock le nombre que le joueur à guess

	while (nombre_essais < max_essais) // boucle qui tourne tant que le joueur à pas utiliser tous ses essais
	{
		int resultat = scanf("%d", &devine); // scanf va mettre ce qui a été écrit dans devine seulement si c'est un entier (d'où le %d). Si c'est pas un entier il y arrivera pas et donc il va mettre 0 dans resultat
		if (resultat != 1){			 // si resultat = 0 c'est que c'est pas un entier donc ->
			printf("C'est pas un nombre ça. On me la fait pas à moi\n"); // on previent le joueur
			while (getchar() != '\n')
			{ // là c'est une boucle qui va checker toutes les dernières entrées (ce qui va les enlver du buffer) jusqu'à arriver au charactère \n qui correspond à la touche enter. En gros ça sert à pas garder en mémoire ce que le joueur a écrit si ca correspond pas à un chiffre entier.
			}
			continue;
		}
		

		if (devine < 1 || devine > 100)
		{
			printf("C'est pas entre 1 et 100 là... Tu sais compter ouuuu?\n"); // on previent le joueur
			while (getchar() != '\n')
			{ // là c'est une boucle qui va checker toutes les dernières entrées (ce qui va les enlver du buffer) jusqu'à arriver au charactère \n qui correspond à la touche enter. En gros ça sert à pas garder en mémoire ce que le joueur a écrit si ca correspond pas à un chiffre entier.
			}
			continue;
		}

		nombre_essais = nombre_essais + 1; // à chaque tour on ajoute 1 au compteur pour savoir le nombre d'essais fait par joueur

		if (devine == nombre_secret)
		{ // vérifier si le jouer à trouver
			printf("Exactement! C'était %d, comme le chiffre. T'as trouvé en %d essais! GG mec\n", nombre_secret, nombre_essais);

			break; // On stop la boucle vu que c'est win
		}

		else if (devine > nombre_secret)
		{ // t'as capté
			printf("Trop grand :/ Essaies plus petit.\n");
		}

		else if (devine < nombre_secret)
		{
			printf("Trop petit :/ Essaies plus grand.\n");
		}
	}

	if (devine != nombre_secret) {
		printf("\nPerdu! T'as pas réussi loooooser\n");
		printf("Le nombre à trouver c'était : %d comme le chiffre\n", nombre_secret);
}

	return 0; // fermer le programme
}