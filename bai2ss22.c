#include <stdio.h>
#include <string.h>

struct Contact{
	char name[50];
	char phoneNumber[12];
	char email[50];
};

void addContact(struct Contact contact[], int *n){
	int addNum;
	printf("nhap so sv muon them\n");
	scanf("%d", &addNum);
	getchar();
	
	for(int i = *n; i < *n + addNum; i++){
		printf("nhap ten: ");
		fgets(contact[i].name, sizeof(contact[i].name), stdin);
		contact[i].name[strcspn(contact[i].name, "\n")] = '\0';
		
		printf("nhap SDT: ");
		fgets(contact[i].phoneNumber, sizeof(contact[i].phoneNumber), stdin);
		contact[i].phoneNumber[strcspn(contact[i].phoneNumber, "\n")] = '\0';
		
		printf("nhap email: ");
		fgets(contact[i].email, sizeof(contact[i].email), stdin);
		contact[i].email[strcspn(contact[i].email, "\n")] = '\0';
		
	}
	*n += addNum;
}

void outputData(struct Contact contact[], int n){
	for(int i = 0; i < n; i++){
		
		printf("%s\n", contact[i].name);
		printf("%s\n", contact[i].phoneNumber);
		printf("%s\n", contact[i].email);
	}
}

void searchCont(struct Contact contact[], int n){
	char checkName[50];
	printf("nhap ten can tim: ");
	fgets(checkName, sizeof(checkName), stdin);
	checkName[strcspn(checkName, "\n")] = '\0';
	
	int found = 0;
	for(int i = 0; i < n; i++){
		if(strstr(contact[i].name, checkName) != NULL){
			printf("-%s - %s - %s-\n", contact[i].name, contact[i].phoneNumber, contact[i].email);
			found = 1;
		}
	}
	if(!found){
		printf("khong tim thay sv\n");
	}
	
}



void delCont(struct Contact contact[], int *n){
	char checkName[50];
	printf("nhap ten can tim: ");
	fgets(checkName, sizeof(checkName), stdin);
	checkName[strcspn(checkName, "\n")] = '\0';
	
	int found = 0;
	for(int i = 0; i < *n; i++){
		if(strcmp(contact[i].name, checkName) == 0){
			for(int j = i; j < *n - 1; j++){
				contact[j] = contact[j + 1];
			}
			(*n)--;
			found = 1;
			printf("da xoa\n");
			break;
		}
	}
	if(!found){
		printf("ko tim that sv can xoa\n");
	}	
}

int main(){
	struct Contact contact[50] = {
		{"thao", "0913542776", "thaophamxx@gmail.com"},
		{"linh", "0965555678", "linhlexx@gmail.com"}
	};
	int n = 2;
	int choice;
	do{
		printf("1. them lien he moi\n");
		printf("2. hien thi lien he moi\n");
		printf("3. tim lien he moi\n");
		printf("4. xoa lien he moi\n");
		printf("-----------------------\n");
		printf("moi nhap lua chon ");
		scanf("%d", &choice);
		switch(choice){
			case 1:{
				addContact(contact, &n);			
				break;
			}
			case 2:{
				outputData(contact, n);
				break;
			}
			case 3:{
				searchCont(contact, n);
				break;
			}
			case 4:{
				
				delCont(contact, &n);
				break;
			}
			default:{
				printf("lua chon ko hop le \n");
				break;
			}
		}
		
		
	}while (choice != 5);
	return 0;
}
