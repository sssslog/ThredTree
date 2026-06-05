#pragma once
#include<iostream>
using namespace std;

typedef struct ThreadNode {
    int val;
    ThreadNode* lchild = nullptr;
    ThreadNode* rchild = nullptr;
    bool ltag = 0, rtag = 0;
}*ThreadTree;

ThreadNode* CreatNode();
ThreadNode* CreatTree();
void MidInThread(ThreadTree& p, ThreadTree& pre);
void PreInThread(ThreadNode*& p, ThreadNode*& pre);
void LatInThread(ThreadTree& p, ThreadTree& pre);
void CreatThreadTree(ThreadTree& p, int ty);
ThreadNode* MidFirstNode(ThreadTree p);
ThreadNode* MidNextNode(ThreadNode* p);
void Inorder(ThreadTree p, int ty);