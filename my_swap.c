void my_swap(int *a, int* b) {
	int temp1=0, temp2=0;
	
	// On stocke temporairement dans temp1 pour le mettre dans a et  b 
	temp1 = *a;
	temp2 = *b;
	
	//On remplace a par b
	*a = temp2;

	//On remplace b par a stocker dans temp
	*b = temp1;
}
