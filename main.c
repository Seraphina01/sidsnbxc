#include<stdio.h>
#include"menu.h"

int main() {
	int choice;
	printf("欢迎进入计费管理系统\n");
	do {
		outputMenu();
		scanf_s("%d", &choice);
		if (choice == 0) {
			break;
		}
		switch (choice) {
		case 1: {
			add(); break;
		}
		case 2:
			query(); break;
		case 3:printf("----------上机----------\n"); break;
		case 4:printf("----------下机----------\n"); break;
		case 5:printf("----------充值----------\n"); break;
		case 6:printf("----------退费----------\n"); break;
		case 7:printf("----------查询统计----------\n"); break;
		case 8:printf("----------注销卡----------\n"); break;
		default:printf("输入的菜单序号错误！\n"); break;
		}
	} while (1);
	return 0;
}