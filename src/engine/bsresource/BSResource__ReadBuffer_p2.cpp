// BSResource__ReadBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ReadBuffer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSResource__ReadBuffer.cpp.
#include "placeholder_slots.h"
#include "types/BSTaskletManager.h"
#include "types/GMemoryHeap.h"
#include "types/NiAllocator.h"
#include "types/BSResource__ReadBuffer.h"
extern "C" char DAT_14331c418[];

// sub_140edbb00  name: BSResource::ReadBuffer::Contains  // src: FO4_PDB (BSResource::ReadBuffer::Contains; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
unsigned char BSResource__ReadBuffer::Contains(char* a) {
    SKD_FN(140edbb00);
    char* bufferRoot = *(char**)(DAT_14331c418);
    unsigned long long rangeStart = *(unsigned long long*)(bufferRoot + 0x8);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(a)) < (unsigned long long)(rangeStart)) {
        return 0;
    }
    unsigned long long rangeEnd = *(unsigned long long*)(bufferRoot + 0x18);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(a)) >= (unsigned long long)(rangeEnd)) {
        return 0;
    }
    return 0x1u;
}
