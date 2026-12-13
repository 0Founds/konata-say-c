#include <stdio.h>
#include <string.h>
#define MAX_MESSAGE 256
int print_konata(void){
	FILE*art=fopen("konata.txt","r");
	int character;
	if(art==NULL){
		perror("Could not open konata.txt");
		return 0;
	}
	while((character=fgetc(art))!=EOF){
		putchar(character);
	}
	if(ferror(art)){
		perror("Could not read konata.txt");
		fclose(art);
		return 0;
	}
	if(fclose(art)!=0){
		perror("Could not close konata.txt");
		return 0;
	}
	return 1;
}
int main(int argc,char*argv[]){
	char message[MAX_MESSAGE]="";
	size_t used=0;
	if(argc>1){
		for(int i=1;i<argc;i++){
			size_t length=strlen(argv[i]);
			if(i>1){
				if(used+1>=sizeof(message)){
					fprintf(stderr,"Message is too long.\n");
					return 1;
				}
				message[used++]=' ';
			}
			if(length>=sizeof(message)-used){
				fprintf(stderr,"Message is too long. Maximum length is %d characters.\n",MAX_MESSAGE-1);
				return 1;
			}
			memcpy(message+used,argv[i],length+1);
			used+=length;
		}
	}
	else{
		printf("What should she say? ");
		if(fgets(message,sizeof(message),stdin)==NULL){
			fprintf(stderr,"Could not read the message.\n");
			return 1;
		}
		message[strcspn(message,"\n")]='\0';
	}
	size_t width=strlen(message);
	printf(" ");
	for(size_t i=0;i<width+2;i++){
		putchar('_');
	}
	printf("\n< %s >\n ",message);
	for(size_t i=0;i<width+2;i++){
		putchar('-');
	}
	printf("\n");
	if(!print_konata()){
		return 1;
	}
	return 0;
}
