#include "LinkedList.h"

CLinkedList* createCLinkedList() {

	CLinkedList* temp;

	temp = (CLinkedList*)malloc(sizeof(CLinkedList));

	temp->tail = NULL;
	temp->size = 0;

	return temp;
}


void destoryCLinkedList(CLinkedList* cl) {

	if (cl->size == 0) {
		free(cl);
		return;
	}

	PointType* current = cl->tail->next;

	PointType* temp;

	for (int i = 0; i < cl->size; i++) {

		temp = current;
		current = current->next;

		free(temp);
	}

	free(cl);
}


int isEmptyCLinkedList(CLinkedList* cl) {

	return cl->size == 0;
}


int sizeCLinkedList(CLinkedList* cl) {

	return cl->size;
}


int insertFirstCLinkedList(CLinkedList* cl, PointType item) {

	PointType* nPtr;

	nPtr = (PointType*)malloc(sizeof(PointType));

	*nPtr = item;			// 새로운 노드를 하나 만들고 item 앞에 있는 값을 nptr에 복사함

	if (cl->size == 0) {

		nPtr->next = nPtr;	

		cl->tail = nPtr;
	}
	else {

		nPtr->next = cl->tail->next;

		cl->tail->next = nPtr;
	}

	cl->size++;

	return 1;
}


int insertLastCLinkedList(CLinkedList* cl, PointType item) {

	insertFirstCLinkedList(cl, item);

	cl->tail = cl->tail->next;

	return 1;
}


int insertAtCLinkedList(CLinkedList* cl, int at, PointType item) {

	if (at == 0) {

		insertFirstCLinkedList(cl, item);

		return 1;
	}

	if (at == cl->size) {

		insertLastCLinkedList(cl, item);

		return 1;
	}

	PointType* current =
		cl->tail->next;

	for (int i = 0; i < at - 1; i++) {

		current = current->next;
	}

	PointType* nPtr = (PointType*)malloc(sizeof(PointType));

	*nPtr = item;		// 새로운 노드를 하나 만들고 item 앞에 있는 값을 nptr에 복사함

	nPtr->next = current->next;		// 새 노드 next가 현재 노드가 원래 가르키던 다음 노드를 가르키게 한다는 것임

	current->next = nPtr;

	cl->size++;

	return 1;
}


void deleteAtCLinkedList(
	CLinkedList* cl, int at) {

	if (cl->size == 0) {

		printf("리스트가 비어있습니다.\n");

		return;
	}

	PointType* current = cl->tail->next;

	PointType* temp;

	if (at == 0) {

		temp = current;

		if (cl->size == 1) {

			cl->tail = NULL;
		}
		else {

			cl->tail->next = current->next;
		}
	}
	else {

		for (int i = 0; i < at - 1; i++) {

			current = current->next;
		}

		temp = current->next;

		current->next = temp->next;

		if (temp == cl->tail) {

			cl->tail = current;
		}
	}

	printf("삭제된 값: %d\n", temp->x);

	free(temp);

	cl->size--;
}


void printCLinkedList(CLinkedList* cl) {

	printf(" = Print CLinkedList = \n");

	printf("Size: %d\n", cl->size);

	if (cl->size == 0) {

		return;
	}

	PointType* start = cl->tail->next;

	for (int i = 0; i < cl->size; i++) {

		printf("[%d] x: %d\n", i, start->x);

		start = start->next;
	}
}