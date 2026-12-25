// name: GFxPathAllocator::ReallocLastBlock  // src: GUESS (confidence: medium) (changes the size of the last block when it still fits into the page; returns 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e2b240: bounds/consistency-checked update of the u16 field at +0x10; always returns 0.
#include "types/GFxPathAllocator__Page.h"
#include "types/GFxPathAllocator.h"

extern "C" char sub_140e2b240(GFxPathAllocator* self, long long ptr /* src: GUESS (medium) */, unsigned int oldSize /* src: GUESS (medium) */, unsigned int newSize /* src: GUESS (medium) */) {
    char result = 0;
    if (newSize >= oldSize)
        return 0;
    GFxPathAllocator__Page* lastPage = self->pLastPage;
    if (!lastPage)
        return 0;
    unsigned int unk08 = lastPage->PageSize;
    long long blockOffset = ptr - (long long)lastPage - 0xC;
    if (blockOffset >= (long long)(int)unk08)
        return 0;
    unsigned long long d = (unsigned long long)unk08 - (unsigned long long)oldSize - (unsigned long long)blockOffset;
    if (d != self->FreeBytes)
        return 0;
    result = 0;
    unsigned long long e = (unsigned long long)unk08 - (unsigned long long)newSize - (unsigned long long)blockOffset;
    if (e < 0x10000)
        self->FreeBytes = e;
    return result;
}
