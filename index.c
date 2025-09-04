#include <stdio.h>
#include <string.h>

#define MAX 100

int main()
{

    char titre[MAX][100];
    char auteur[MAX][100];
    char searchLivre[100];
    float prix[MAX];
    int quantite[MAX];
    int i , ajoutNew , show , searching , modifi ;
    int nbLivre = 0;
    // int sizeTitre = sizeof(titre) / sizeof(titre[0]);
    int choose ;
    
    back:
    do{
        printf("\n 1. Ajouter un livre au stock \n 2. Afficher tous les livres disponibles \n 3. Rechercher un livre par son titre  \n 4. modifi la quantite \n 5.  supprimer  \n 6. affiche ke total \n ");
        printf(" enter : ");
        scanf("%d",& choose);
        
    }while(choose <= 0 || choose > 6);
   
  if(choose == 1){
            if(nbLivre>= MAX){
                printf("is max");
            }else{
                newLivre:
                   printf("enter titre : ");
    scanf("%s",titre[nbLivre]);

  printf("enter auteur : ");
    scanf("%s",auteur[nbLivre]);
    
     printf("enter prix : ");
    scanf("%f" ,& prix[nbLivre]);
    
     printf("enter quantite : ");
    scanf("%d" ,& quantite[nbLivre]);
                nbLivre++;
    
    printf(" 1. Ajouter un livre au stock / 2. back : ");
    scanf("%d",& ajoutNew);
    if(ajoutNew == 1){
        goto newLivre;
    }else{
        
     goto back ; 
    }
                
            }
            
        }else
        if(choose == 2){
        
        for(i=0 ; i < nbLivre ; i++){
            
        printf("titre %d est : %s\n",i+1, titre[i]);
        printf("auteur %d est : %s\n",i+1, auteur[i]);
        printf("prix %d est : %.2f dh \n",i+1, prix[i]);
        printf("quantite %d est : %d\n",i+1, quantite[i]);
        printf("\n");
        }
        printf(" 1. back : ");
    scanf("%d",& show);
    if(show == 1){
              
     goto back ; 
        
    }
        
    }else if(choose == 3){
        int found = 0;
        do{
        printf("enter le nom de livre : ");
        scanf("%s",searchLivre);
        
        for(i = 0 ; i < nbLivre ; i++){
            
            
            if(strcmp(searchLivre , titre[i]) == 0){ 
        printf("titre %d  : %s\n",i+1, titre[i]);
        printf("auteur %d est : %s\n",i+1, auteur[i]);
        printf("prix %d est : %.2f dh \n",i+1, prix[i]);
        printf("quantite %d est : %d\n",i+1, quantite[i]);
        printf("____________________________________\n");
        
         
    found = 1;
    break;
            }
            
            
            
            
        }
        if(!found ){
    	printf("<<<<<<<<<is not found :( >>>>>>>>> \n");
    }
        printf("1. search __/\\__ 2. back : ");
    scanf("%d",& searching);
    
        }while(searching == 1);
        goto back;
    }else if(choose == 4){
   char titremodifi [100];
   int newQuantite;
   int modifiFound = 0;
   do{
   printf("please entsr nom de livre : ");
   scanf("%s",titremodifi);
   
   for(i = 0 ; i < nbLivre ; i++){
   	
   	if(strcmp(titremodifi , titre[i] ) == 0){
   		
   		printf("la quantite est un %d \n", quantite[i]);
   		
   		printf("please enter new quantite  : ");
   		scanf("%d", & newQuantite);
   		
   		quantite[i] = newQuantite;
   		 printf("done :) \n");
   	modifiFound = 1;
   	}
   }
   if(!modifiFound){
   	printf("method not succus");
   }
   
   printf("1. modifi __/\\__ 2. back :  ");
    scanf("%d",& modifi);
    
   }while(modifi == 1);
   goto back;
   
   
    }else if(choose == 5){
    char	deleteLivre[MAX];
    int found  = 0;
    int j;
    
     printf("please enter nom de livre pour supprimer : ");
   scanf("%s",deleteLivre);
   
   for(i  = 0 ; i < nbLivre ; i++){
   	
   	if(strcmp(deleteLivre , titre[i]) == 0){
   		
   		for(j = i ; j < nbLivre -1 ; j++){
   			
   		strcpy(titre[j] , titre[j + 1]);
   		strcpy(auteur[j] , auteur[j + 1]);
   		prix[j] = prix[j + 1];
   		quantite[j] = quantite[j + 1];
   	
   		}
   		nbLivre--;	printf("=================================\n");
   			printf("supprimer is done ✓\n");
   			printf("================================= /n");
   			found = 1;
   			break;
   	}
   	
   }
   
   if(!found){
   
   printf("livre not found");
   }
   
    goto back;
    }else if(choose == 6){
    	
    	int totalLivres = 0;
    	
    	for(i = 0 ; i < nbLivre ; i++){
    		totalLivres += quantite[i];
    	}
    	printf("================================ \n");
    	printf(" totale de livres est un : %d\n ", totalLivres);
    	printf("=================================");
    goto back;	
    }



    


    return 0;
}