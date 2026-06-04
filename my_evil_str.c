char* my_evil_str(char *str) {
	int i = 0, lgt = 0;
	char* inv = ' ';

	// on recup la longueur de la chaine
	lgt = strlen (str);

	for (i = lgt ; i = 0 ; i--){
		inv[lgt-i] = str[i-1];
	}

	for (i = 0 ; i < lgt ; i++) {
		str[i] = lgt[i];
	}
    return &str;
}


	
