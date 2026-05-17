#include <stdio.h>
#include <stdlib.h>
#include "LinkedList.h"
#pragma warning(disable:4996)

int main() {

	CLinkedList* myList = createCLinkedList();

	int menu;
	int at;

	PointType item;

	while (1) {

		printf("\n== 메뉴 ==\n");
		printf("1. 맨 앞에 추가\n");
		printf("2. 맨 뒤에 추가\n");
		printf("3. 특정 위치에 추가\n");
		printf("4. 특정 위치 삭제\n");
		printf("5. 전체 목록 출력\n");
		printf("6. 리스트 크기 확인\n");
		printf("0. 종료\n");

		printf("메뉴 선택: ");
		scanf("%d", &menu);

		switch (menu)
		{

		case 1:

			printf("정수 입력: ");
			scanf("%d", &item.x);

			item.y = 0;

			insertFirstCLinkedList(myList, item);

			break;

		case 2:

			printf("정수 입력: ");
			scanf("%d", &item.x);

			item.y = 0;

			insertLastCLinkedList(myList, item);

			break;

		case 3:

			printf("위치 입력: ");
			scanf("%d", &at);

			printf("정수 입력: ");
			scanf("%d", &item.x);

			item.y = 0;

			insertAtCLinkedList(myList, at, item);

			break;

		case 4:

			printf("삭제 위치 입력: ");
			scanf("%d", &at);

			deleteAtCLinkedList(myList, at);

			break;

		case 5:

			printCLinkedList(myList);

			break;

		case 6:

			printf("리스트 크기: %d\n", sizeCLinkedList(myList));

			break;

		case 0:

			destoryCLinkedList(myList);

			printf("프로그램 종료\n");

			return 0;

		default:

			printf("잘못된 입력입니다.\n");
		}
	}
}