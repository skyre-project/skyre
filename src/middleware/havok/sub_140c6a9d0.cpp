// name: `anonymous namespace'::Writer::MemberWriteFlags::MemberWriteFlags  // src: FO4_PDB (order: between 140c6a5b0 and 140c6aa80; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 192, here 175)
#include <string.h>
#include "global_names.h"  // global names
#include "types/_nested.h"

struct ArrData;
extern "C" char DAT_1420bce00[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c6a9d0(clib::hkArray* flags /* src: GUESS (low) */, int sizeIn /* src: GUESS (medium) */) {
    clib::hkArray* self = flags;
    self->capacityAndFlags = 0x80000000u;
    self->data = 0;
    self->size = 0;
    int count = (sizeIn + 7) & ~7;
    if (count > 0) {
        hkArrayUtil_reserve((void***)hkContainerTempAllocator_s_alloc, (ArrData*)flags, count, 1);
    }
    long long oldSize = self->size;
    int d = count - (int)oldSize;
    if (d > 0)
        memset((char*)self->data + oldSize, 0, d);
    self->size = count;
    int cap = (int)self->capacityAndFlags & 0x3fffffff;
    if (cap < sizeIn) {
        int c2 = cap * 2;
        int cnt = sizeIn;
        if (sizeIn < c2)
            cnt = c2;
        hkArrayUtil_reserve((void***)hkContainerTempAllocator_s_alloc, (ArrData*)flags, cnt, 1);
    }
    self->size = sizeIn;
    return flags;
}
