// name: hkLifoAllocator::bufRealloc  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x5 of hkMemoryAllocator; Havok's name for it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa30c0: aligned bump-allocate (16-byte rounded) with fast path at arena top, else vtable alloc + copy.
#include "types/hkLifoAllocator.h"
#include <stdint.h>

extern "C" void hkMemUtil_memCpy(char* a, char* b, char* c);  // 140aaa8a0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140aa30c0(hkLifoAllocator* self, char* pold /* name src: FO4_PDB */, int oldNumBytes /* name src: FO4_PDB */, int* reqNumBytesInOut /* name src: FO4_PDB */) {
    int oldSize = (oldNumBytes + 0xF) & 0xFFFFFFF0;
    int newSize = (*reqNumBytesInOut + 0xF) & 0xFFFFFFF0;
    *reqNumBytesInOut = newSize;
    if (pold + oldSize == (char*)self->cur) {
        char* current = pold + newSize;
        if ((uintptr_t)current <= (uintptr_t)self->end) {
            self->cur = current;
            return pold;
        }
    }
    char* newBlock = ((char* (*)(void*, int))(*(hkLifoAllocator_vtbl**)self)->blockAlloc)(self, newSize);
    int copyBytes = *reqNumBytesInOut;
    char* result = newBlock;
    if (oldSize < copyBytes)
        copyBytes = oldSize;
    hkMemUtil_memCpy(newBlock, pold, (char*)(uintptr_t)(unsigned int)copyBytes);
    self->blockFree((void*)pold, oldSize);
    return result;
}
