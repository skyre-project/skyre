// name: hkMemoryRouter::alignedAlloc  // src: HAVOK_SDK (called from a matched function 0.709; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void * hkMemoryRouter::alignedAlloc(hkMemoryAllocator &,int,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa3970: allocate (size a2+a3+0x10 via vtable slot 1), align result to a3, store owner/offset/size header
#include "types/hkMemoryAllocator.h"
extern "C" unsigned __int64 sub_140aa3970(hkMemoryAllocator* self, int nbytes, int align) {
    int paddedSize = nbytes + align;
    unsigned int sz = paddedSize + 0x10;
    __int64 rawBlock = (__int64)self->blockAlloc(sz);
    __int64 m = align - 1;
    unsigned __int64 result = (rawBlock + m + 0x10) & ~m;
    *(__int64*)(result - 0x10) = (__int64)self;
    *(unsigned int*)(result - 4) = (unsigned int)result - (unsigned int)rawBlock;
    *(int*)(result - 8) = paddedSize;
    return result;
}
