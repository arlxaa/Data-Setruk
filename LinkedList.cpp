#include <stdio.h>
#include <stdlib.h> //buat pakai malloc
#include <string.h>

//membuat tipe data node
struct nod{
	int data;
	nod* next; //nod* artinya next akan menyimpan dari alamat berikutnya (pointer)
} *head = NULL, *tail = NULL /*karena kita belum buat nodenya, kita inisialisasiin head sama tailnya jadi NULL*/;

//membuat node
nod* bikinNod(int data /*sesuaiin sama data yang kita punya*/ ){
	nod* nodBaru = (nod*)malloc(sizeof(nod)); //ini tuh temporary value yang isinya kosongan atau NULL
	//harus dicasting ya line 12
	
	
	//masukin data di Node menjadi data, yang jadi null itu nextnya
	nodBaru -> data = data;
	
	//masukin next di node menjadi NULL
	nodBaru -> next = NULL;
	
	//selesai
	return nodBaru;
}




//push head

void pushHead(int data){
	nod* nod = bikinNod(data);

	//jika linked list kosong	
	if (head == NULL || tail == NULL){ //kalau depan atau belakangnya gaada
		head = tail = nod;
	} else { //masuk dari depan
		nod -> next = head; //nodnya ingin mengandeng head dulu
		//update headnya
		head = nod;
	}
}


void pushTail(int data){
	nod* nod = bikinNod(data);
	//jika linked list kosong
	
	if(head == NULL || tail ==NULL){
		head = tail = nod;
		
	} else{ //masuk dari belakang
		//hubungkan tail next ke node 
		tail -> next = nod; //tailnya ingin menggandeng ke nod
		tail = nod;
	}
}


void popHead(){
	//jika linked list kosong
	if(head == NULL){
		printf("Kosong Linked Listnya");
	} 
	//jika linked list isinya 1
	else if(head == tail){
		free(head); //membebaskan memori yang ada di head 
		head = tail = NULL; //langsung hapus semua
	} else{
		nod* trash = head; //trashnya headnya kita jadiin trash
		head = head->next; //head jadi berikutnya
		free(trash); 
	}
}

void popTail(){
	//jika linked list kosong
	if (head == NULL){
		printf("Kosong");
	} else if (head == tail){
		free(tail); //bebasin memori yang ada di tail
		head = tail = NULL;
	} else{
		//cari node yang ada di belakang tail
		nod* curr = head;
		while (curr->next != tail /*selama nextnya bukan tail*/){
			curr = curr->next; //cara gerakin ke kanan
		}
		
		nod* trash = tail;
		tail = curr;
		free(trash);
		tail->next = NULL; //GUNANYA BUAT APA YA?
	}
}

void printSmw(){
	if (head == NULL){
		printf("No data in linked list\n");
		
	} else{
		nod* curr = head;
		
		while (curr != NULL){
			printf("%d -> ", curr->data);
			curr = curr->next; //current akan menjadi current next
		}
		printf("NULL\n");
	}
}


int main(){
	
	pushHead(1);
	pushHead(2);
	pushHead(4);
	pushHead(8);
	pushTail(0);
	
	printSmw();
	
	return 0;
}

//untuk pop head dan pop tail harus bikin temporary value (tempat sampah)








//deklarasi node mahasiswa
struct mahasewa{
	int NIM;
	char nama[100];
	mahasewa* next;
} *head = NULL, *tail = NULL;


//inisialisasi mahasiswa 
mahasewa* bikinMahasewa(int nim, char nama[]){
	mahasewa* nodBaru = (mahasewa*) malloc(sizeof(mahasewa)); 
	
	//masukin data di node menjadi data
	nodBaru -> nim = nim;
	strcpy(nodBaru -> nama, nama);
	
	//masukin next di node menjadi NULL
	nodBaru -> next = NULL
	
	//selesai
	return nodBaru;
}



