// name: hkAabbTreeNodeManager::deleteNode  // src: GUESS (confidence: medium) (what it does; numbers of 16 bits, for another type of node)
// Puts a node on the list of the free ones.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_aabb_tree.h"

typedef havok::AabbTreeNode<hkAabb, unsigned short> Node;

extern "C" void sub_1411372f0(havok::AabbTreeNodes<Node>* self, unsigned short index) { havok::PushBack(self->freeList, index); }
