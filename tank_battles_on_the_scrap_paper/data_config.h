// �������ö���
#ifndef DATA_CONFIG_H
#define DATA_CONFIG_H
// ���� tank �� bullet ����ͷ�ļ�
#include "tank.h"
#include "bullet.h"

// ��������
const int CELL_SIZE = 30;		// ÿ����Ԫ��̹�ˡ�ǽ���յصȣ��Ĵ�С�����磺���أ�
const int MAP_CELL_NUM = 20;	// ��ͼ��СΪMAP_CELL_NUM^2
const int ENEMIES_NUM = 10;		// ��ͼ�����ĵ�������
const int BULLET_NUM = 20;		// ��ͼ�������ӵ�����
const int SINGLE_BULLET = 3;    // ÿ��̹��ͬʱ���ڵ�����ӵ�����
const int White = 0;			// �Ҷ�ͼ-��
const int Black = 1;			// �Ҷ�ͼ-��

#define PIEXL1 30   //���س���
#define PIEXL2 4    
#define X_OFFSET 50 //�����ϵ�һ��ǽΪ��׼��ƫ����
#define Y_OFFSET 45  //�����ϵ�һ��ǽΪ��׼��ƫ����
/*
	��ͼ��
	ʹ������洢��ͼ��Ϣ
		map[x][y]		�洢��ǰ̹����Ϣ
		BLANK			�յ�
		RED_TANK		�췽̹��
		RED_DEAD_TANK	�췽����̹��
		BLUE_TANK,		����̹��
		BLUE_DEAD_TANK  ��������̹��
		WALL            ǽ
		BULLET			�ӵ�
*/
enum CELL_Type {
	BLANK,	// �յ�
	RED_TANK,	// �췽̹��
	RED_DEAD_TANK,	// �췽����̹��
	BLUE_TANK,	// ����̹��
	BLUE_DEAD_TANK,	// ��������̹��
	WALL,	// ǽ
	BULLET,	// �ӵ�
};
// 全局变量声明（extern），定义在 main.cpp 中
extern int map[MAP_CELL_NUM][MAP_CELL_NUM];
extern int kill;
extern tank player;
extern tank enemies[ENEMIES_NUM];
extern bullet E_bullets[BULLET_NUM * ENEMIES_NUM];
extern bullet P_bullets[BULLET_NUM];
extern tank enemy;

#endif // !DATA_CONFIG_H