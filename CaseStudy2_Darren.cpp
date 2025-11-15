#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>
#define MAX 3939

struct data{
	char location[50];
	char city[50];
	char price[20];
	char rooms[5];
	char bathrooms[5];
	char carparks[5];
	char type[10];
	char furnish[14];
};

void swap(struct data *a, struct data *b){
    struct data temp = *a;
    *a = *b;
    *b = temp;
}

void displayData(int rows, struct data arr[]){
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
	"Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	for(int i = 0; i < rows; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
               arr[i].location,
               arr[i].city,
               arr[i].price,
               arr[i].rooms,
               arr[i].bathrooms,
               arr[i].carparks,
               arr[i].type,
               arr[i].furnish);
	}
}

void Find(struct data arr[]) {
	char column [20];
	char find [30];
	int found = 0;
	
	printf("Choose column: ");
    scanf("%s", column); getchar();
    	
    //LOCATION
        
    if(strcmp(column,"Location")==0){
    printf("What data do you want to find? ");
    scanf("%s", find);getchar();
    	
    found = 0;
    printf("Details of data :\n");
    printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
    "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    
    for (int i = 0; i < MAX; i++) {
    	if(strcmp(find, arr[i].location) == 0){
            found = 1; 
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);
		}
        
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	
    	
}	
		//CITY
else if(strcmp(column,"City")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();
    	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < MAX; i++) {
    		
    	if(strcmp(find, arr[i].city)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);
		}
        
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	
    	
}		
		// PRICE
	else if(strcmp(column,"Price")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find); getchar();
    	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < MAX; i++) {
    		
    	if(strcmp(find, arr[i].price)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);
		}
        
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	
    	
}
		// ROOMS
	
		else if(strcmp(column,"Rooms")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();
    	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < MAX; i++) {
    		
    	if(strcmp(find, arr[i].rooms)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);
		}
        
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	
    	
}
		//BATHROOM
		
		else if(strcmp(column,"Bathroom")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();
    	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < MAX; i++) {
    		
    	if(strcmp(find, arr[i].bathrooms)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);
		}
        
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	
    	
}
		//CAR PARK
			else if(strcmp(column,"Carpark")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();
    	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < MAX; i++) {
    		
    	if(strcmp(find, arr[i].carparks)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);
		}
        
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	
    	
}
		//TYPE
			else if(strcmp(column,"Type")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();
    	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < MAX; i++) {
    		
    	if(strcmp(find, arr[i].type)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);
		}       
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	
    	
}
		//FURNISH
		else if(strcmp(column,"Furnish")==0){
    	printf("What data do you want to find? ");
    	scanf("%s", find);getchar();    	
    	found = 0;
    	printf("Details of data :\n");
    	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
    	for (int i = 0; i < MAX; i++) {  		
    	if(strcmp(find, arr[i].furnish)==0){
            found = 1; // Data found
            printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);
		}
        
    }
    if(found == 1){
    printf("Data found !\n");
	}else{
		printf("Data not found !\n");
	}    	   	
}		
	else{  
	printf("Data not found ! \n");
	}
}

void Sorting(struct data arr[]){
	char column [20];
	char sort [5];
	int found = 0;
		printf("Choose column: ");
    	scanf("%s", column);getchar();
    	
    	if(strcmp(column,"Location") == 0){
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);
    		if(strcmp(sort,"asc")==0){ 			
     for(int i = MAX - 1; i > 0; i--) {
        for(int j = 0; j < i; j++) {
            if (strcmp(arr[j].location, arr[j + 1].location) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }


	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	for(int i = 0 ; i < 11 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for(int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].location, arr[j + 1].location) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
			}
		}
	}
		
		//CITY
		if(strcmp(column,"City")==0){
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].city, arr[j + 1].city) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }


	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].city, arr[j + 1].city) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
			}
		}
	}
		
		//PRICE
		if(strcmp(column,"Price")==0){
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].price, arr[j + 1].price) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }


	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].price, arr[j + 1].price) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
			}
		}
	}

	
	//ROOMS
		if(strcmp(column,"Rooms")==0){
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].rooms, arr[j + 1].rooms) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }


	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].rooms, arr[j + 1].rooms) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
			}
		}
	}
		
		//BATHROOM
			if(strcmp(column,"Bathroom")==0){
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].bathrooms, arr[j + 1].bathrooms) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }


	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].bathrooms, arr[j + 1].bathrooms) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
			}
		}
	}
		
		//CARPARKS
		if(strcmp(column,"Carparks")==0){
    	printf("Sort ascending or descending (asc/dsc)?	");
    	scanf("%s", sort);
    	if(strcmp(sort,"asc")==0){ 			
    	for(int i = MAX - 1; i > 0; i--) {
        for(int j = 0; j < i; j++) {
            if(strcmp(arr[j].carparks, arr[j + 1].carparks) > 0){
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }


	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].carparks, arr[j + 1].carparks) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                arr[i].location,	
                arr[i].city,
                arr[i].price,
                arr[i].rooms,
                arr[i].bathrooms,
                arr[i].carparks,
                arr[i].type,
            	arr[i].furnish);	
			}
		}
	}
		
		//TYPE
			if(strcmp(column,"Type")==0){
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].type, arr[j + 1].type) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }


	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].type, arr[j + 1].type) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
			}
		}
	}
		
		//FURNISH
					if(strcmp(column,"Furnish")==0){
    		printf("Sort ascending or descending (asc/dsc)?	");
    		scanf("%s", sort);
    		if(strcmp(sort,"asc")==0){ 			
     for (int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].furnish, arr[j + 1].furnish) > 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }


	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 11 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
	}
			}else if(strcmp(sort,"dsc")==0){
    for (int i = MAX - 1; i > 0; i--) {
        for (int j = 0; j < i; j++) {
            if (strcmp(arr[j].furnish, arr[j + 1].furnish) < 0) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
	printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
           "Location", "City", "Price", "Rooms", "Bathroom", "Carparks", "Type", "Furnish");
	
	for(int i = 0 ; i < 10 ; i++){
		printf("%-30s %-16s %-12s %-12s %-12s %-12s %-12s %-20s\n",
                   arr[i].location,	
                   arr[i].city,
                   arr[i].price,
                   arr[i].rooms,
                   arr[i].bathrooms,
                   arr[i].carparks,
                   arr[i].type,
                   arr[i].furnish);	
			}
		}
	}
}

void Export(struct data arr[]){
	char wokwok[1000];
	printf("File name: ");
	scanf("%s",wokwok);getchar();
	strcat(wokwok,".csv");
	
	FILE *fptr = fopen("file.csv", "r");
	FILE *awokawok = fopen(wokwok,"w");
	
	int i=0;
	while(!feof(fptr)){
		fprintf(awokawok,"%s,%s,%s,%s,%s,%s,%s,%s\n", arr[i].location, arr[i].city, arr[i].price, arr[i].rooms, arr[i].bathrooms, arr[i].carparks, arr[i].type, arr[i].furnish);
		i++;
	}
	fclose(fptr);
	fclose(awokawok);
	printf("Data successfully written to file %s!\n",wokwok);
	printf("Enter to continue.");
	getchar();
}

int main(){
	struct data arr[4000];
	int choice;
	do{
		printf("What do you want to do?\n1. Display data\n2. Search Data\n3. Sort Data\n4. Export Data\n5. Exit\n");
		printf("Your Choice: ");
		scanf("%d", &choice);
		
		FILE *fptr;
		fptr = fopen("file.csv", "r");
		
		for(int i = 0; i < MAX; i++){
			fscanf(fptr,"%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%s\n",
			&arr[i].location,
			&arr[i].city,
			&arr[i].price,
			&arr[i].rooms,
			&arr[i].bathrooms,
			&arr[i].carparks,
			&arr[i].type,
			&arr[i].furnish);
		}
		
		switch(choice){
		case 1:
			int rows;
        	printf("Number of rows: ");
    		scanf("%d", &rows);
    		while(rows < 1){
    			printf("Invalid number of rows. Please enter a positive number !\n");
                printf("Number of rows: ");
                scanf("%d", &rows);
			}			
    		displayData(rows, arr);
            break;

        case 2:
			Find(arr);
            break;

        case 3:
        	Sorting(arr); 
        	break;

        case 4:
            Export(arr);
            break;

        case 5:
        	printf("Thank you for using this program\n");
        	sleep(1);
            printf("Exiting the program.");
            sleep(1);
            printf(".");
            sleep(1);
            printf(".");
            printf("\n");
            
            break;
            
        default:

            break;
    }	
}
	
	while(choice < 1 || choice > 5);
	
	return 0;	
}
