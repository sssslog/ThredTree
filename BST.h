#pragma once
#include<iostream>


typedef struct BSTNode{
	int data;
	BSTNode* lchild = nullptr;
	BSTNode* rchild = nullptr;
} *BiTree;

BSTNode* BST_Search(BiTree T, int key);

bool BST_InSert(BiTree& T, int k);
