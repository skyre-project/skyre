// name: hkAabbTreeNodeManager::deleteNode  // src: GUESS (confidence: medium) (what it does; numbers of 16 bits)
// Puts a node on the list of the free ones.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_aabb_tree.h"

extern "C" void sub_141137250(havok::AabbTreeNodes<havok::AabbTreeNode16>* self, unsigned short index) { havok::PushBack(self->freeList, index); }
