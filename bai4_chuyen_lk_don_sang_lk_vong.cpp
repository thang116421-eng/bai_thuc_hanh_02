#include<stdio.h>
#include<stdlib.h>
typedef struct{
	char hoten[30];
	int masv;
	float d1,d2,d3; 
}Data;
typedef struct tagNode{
	Data infor;
	struct tagNode*link;
}Node;
typedef struct{
	Node*pHead;
	Node*pTail;
	int spt;
}LList;
void initList(LList*L){
	L->pHead=NULL;
	L->pTail=NULL;
	L->spt=0;
}
int emptyList(LList L){
	return (L.spt==0);
}
void insert_Head(LList *L,Data x){
	Node *pp=(Node*)malloc(sizeof(Node));
	
	pp->infor=x;
	if(L->pHead=NULL){
		L->pHead=pp;
		L->pTail=pp;
		pp->link=pp;
	}else{
		pp->link=L->pHead;
		L->pHead=pp;
		L->ptail->link=L->pHead;
	}
	L->spt++
}

void Nhap(Data*x){
	printf("Nhâp mã sinh viên: ");
	scanf("%d ",&x->masv);
	if(x->masv>0){
		printf("Nhap ho ten: ");
		scanf("%s",&x->hoten);
		printf("Nhap diem mon 1: ");
		scanf("%f ",&x->d1);
		printf("Nhap diem mon 2: ");
		scanf("%f ",&x->d2);
		printf("Nhap diem mon 3: ");
		scanf("%f ",&x->d3);
	}
}
void in(Data x){
	printf("Ten: %s,MaSV: %d,Diem 1: %.2f,Diem 2: %.2f,Diem 3: %.2f\n",x.hoten,x.masv,x.d1,x.d2,x.d3);
}
void duyetds(LList L){
	Node*pp=L.pHead;
	if(emptyList(L)){
		printf("Danh sach rong!\n");
		return;
	}
	do{
		in(p->infor);
		pp=pp->link;
	}while(pp!=L.pHead);
	
}
void freeList(LList*L){
	Node *p=L->pHead;
	while(p!=NULL){
		Node *q=p;
		p=p->link;
		free(q);
	}
	initList(L);
}
int main(){
	LList L;
	int kt=0;
	int chon,ma;
	Data x;
	initList(&L);
	do{
		printf("\nQuan ly danh sach sinh vien\n");
		printf("1:Them nut vao dau danh sach\n");
		printf("2:Them nut vao cuoi danh sach\n");
		printf("3:Them nut vao sau mot nut khac\n");
		printf("4:Xoa sinh vien theo ma sinh ven\n");
		printf("9:Duyet danh sach\n");
		printf("0:Thoat\n");
		printf("Moi ban chon: ");
		scanf("%d ",&chon);
		switch(chon){
			case 1:
				printf("Nhap thong tin sinh vien:\n");
				Nhap(&x);
				if(x.masv>0)
					insert_Head(&L,x);
				break;
			case 2:
				printf("Nhap thong tin sinh vien:\n");
				Nhap(&x);
				if(x.masv>0)
					insert_Tail(&L,x);
				break;
			case 3:
				printf("\nNhap ma sinh vien muon chen sau:\n");
				scanf("%d ",&ma);
				printf("Nhap thong tin sinh vien can them:\n");
				Nhap(&x);
				if(x.masv>0){
					if(insert_After(&L,ma,x))
						printf("Them thanh cong\n");
					else
						printf("Khong tim thay ma sinh vien\n");
				}
				break;
			case 4:
				printf("\nNhap ma sinh vien can xoa:\n");
				scanf("%d ",&ma);
				if(delete_Node(&L,ma))
					printf("Xoa thanh cong\n");
				else
					printf("Khong tim thay sinh vien\n");
				break;
			case 9:
				printf("\nDanh sach sinh vien:\n");
				duyetds(L);
				break;
			case 0:
				printf("Bye\n");
				kt=1;\
				freeList(&L);
				break;
				default:
					printf("Lua chon khong hop le\n");
		}
		
	}while(kt==0);
	return 0;
}


