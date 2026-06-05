#include"ThreadTree.h"


ThreadNode* CreatNode() {
	int val;
	cin >> val;
	if (val == 0)return NULL;
	ThreadNode* p = new ThreadNode;
	p->rchild = nullptr;
	p->lchild = nullptr;
	p->ltag = 0;
	p->rtag = 0;
	p->val = val;
	return p;
}

ThreadNode* CreatTree() {
	ThreadNode* p = CreatNode();
	if (p != NULL)
	{
		p->lchild = CreatTree();
		p->rchild = CreatTree();
	}
	return p;
}

void MidInThread(ThreadTree& p, ThreadTree& pre) {
	if (p != NULL) {
		MidInThread(p->lchild, pre);
		if (p->lchild == NULL) {
			p->lchild = pre;
			p->ltag = 1;
		}
		if (pre != NULL && pre->rchild == NULL) {
			pre->rchild = p;
			pre->rtag = 1;
		}
		pre = p;
		MidInThread(p->rchild, pre);
	}
}

void PreInThread(ThreadNode*& p, ThreadNode*& pre) {
	if (p != NULL) {
		if (p->lchild == NULL) {
			p->lchild = pre;
			p->ltag = 1;
		}
		if (pre != NULL && pre->rchild == NULL) {
			pre->rchild = p;
			pre->rtag = 1;
		}
		pre = p;
		if (p->lchild != pre) {
			PreInThread(p->lchild, pre);
		}
		PreInThread(p->rchild, pre);
	}
}

void LatInThread(ThreadTree& p, ThreadTree& pre) {
	if (p != NULL) {
		LatInThread(p->lchild, pre);
		LatInThread(p->rchild, pre);
		if (p->lchild == NULL) {
			p->lchild = pre;
			p->ltag = 1;
		}
		if (pre != NULL && pre->rchild == NULL) {
			pre->rchild = p;
			pre->rtag = 1;
		}
		pre = p;
	}
}

void CreatThreadTree(ThreadTree& p, int ty) {
	ThreadNode* pre = NULL;
	if (p != NULL) {
		switch (ty) {
		case 1:MidInThread(p, pre); break;
		case 2:PreInThread(p, pre); break;
		case 3:LatInThread(p, pre); break;
		}
		pre->rchild = NULL;
		pre->rtag = 1;
	}
}

ThreadNode* MidFirstNode(ThreadTree p) {
	while (!p->ltag)p = p->lchild;
	return p;
}
ThreadNode* MidNextNode(ThreadNode* p) {
	if (p->rtag)return p->rchild;
	else return MidFirstNode(p->rchild);
}
void Inorder(ThreadTree p, int ty) {
	if (ty == 1)
	{
		for (ThreadNode* i = MidFirstNode(p); i != NULL; i = MidNextNode(i)) {
			cout << i->val << " ";
		}
	}
}