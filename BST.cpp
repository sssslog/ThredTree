#include"BST.h"

BSTNode* BST_Search(BiTree T, int key) {
	while (T != nullptr && T->data != key) {
		if (T->data > key)T = T->lchild;
		else T = T->rchild;
	}
	return T;
}

bool BST_InSert(BiTree& T, int k) {
	if (T == nullptr) {
		T = new BSTNode;
		T->data = k;
		T->rchild = T->lchild = nullptr;
		return 1;
	}
	BSTNode* p = T;
	BSTNode* pre = nullptr;
	while (p != nullptr && p->data != k) {
		pre = p;
		if (p->data > k)p = p->lchild;
		else p = p->rchild;
	}
	if (p == nullptr) {
		p->data = k;
		p->rchild = p->lchild = nullptr;
		if (pre->data > k)pre->lchild = p;
		else pre->rchild = p;
		return 1;
	}
	else return 0;
}