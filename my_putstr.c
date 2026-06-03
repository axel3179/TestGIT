int my_swap.c(char const *str) {
	char* c;
	
	// On pointe sur le premier caractere de la chaine
	c = str;

	for (i=0 ; i<strlen(*str) ; i++) {

		c = c +i ;
		// on parcourt l'integralite de la chaine et on l'affiche
		my_putchar(*c);
	}
}


