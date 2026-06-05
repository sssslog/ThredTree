#include<iostream>
#include "ThreadTree.h"

using namespace std;

int main() {
	ThreadTree p = CreatTree();
	CreatThreadTree(p,1);
	Inorder(p,1);
	return 0;
}