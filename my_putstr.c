int my_putstr(char const *str) {
	
	char const * c;
	
	// On pointe sur le premier caractere de la chaine
	c = str;

	int i, lenght= strlen(str);

	for (i=0 ; i < lenght ; i++) {

		c ++ ;
		// on parcourt l'integralite de la chaine et on l'affiche
		my_putchar(*c);
	}
}


