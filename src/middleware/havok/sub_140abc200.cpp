// name: hkFreeList::_freeBlocks  // src: HAVOK_SDK (called from a matched function 0.835; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkFreeList::_freeBlocks(hkFreeList::Block *))
// sub_140abc200: walk node list, subtract node size from list+0x60/+0x68, dispatch vcalls, return count.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkFreeList.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkFreeList__Block.h"

extern "C" unsigned int sub_140abc200(hkFreeList* list /* src: GUESS (high) */, hkFreeList__Block* node /* name src: FO4_PDB */) {
    hkFreeList* self = list;
    unsigned int n = 0;
    if (node) {
        do {
            ++n;
            self->totalNumElements -= node->numElements;
            self->numFreeElements -= node->numElements;
            char* next = (char*)(void*)node->next;
            hkMemoryAllocator* /* src: FO4_PDB */ obj = (hkMemoryAllocator*)(void*)self->elementAllocator;
            unsigned int sz = *(unsigned int*)&self->blockSize;
            if ((void*)self->blockAllocator) {
                obj->bufFree((void*)node->elementsAlloc, sz);
                hkMemoryAllocator* o2 = (hkMemoryAllocator*)self->blockAllocator;
                o2->blockFree(node, 0x20);
            } else {
                ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)(obj, node, sz);
            }
            node = (hkFreeList__Block*)next;
        } while (node);
    }
    return n;
}
