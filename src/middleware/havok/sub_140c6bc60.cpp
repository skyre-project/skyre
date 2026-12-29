// name: `anonymous namespace'::Writer::MemberWriteFlags::fromBytes  // src: FO4_PDB (order: between 140c6baa0 and 140c6d1b0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 359, here 334)
#include <stdint.h>
#include <string.h>
#include "global_names.h"

namespace {
struct ArrData {
    uint8_t* data;
    int size;
    int capAndFlags;
};
}

extern "C" void* DAT_1420bce00;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_140c6bc60(ArrData* a1, const uint8_t* a2, int a3) {
    int origSize = a1->size;
    int cap = a1->capAndFlags & 0x3FFFFFFF;
    intptr_t count = a3;
    int alignedSize = (origSize + 7) & ~7;
    if (cap < alignedSize) {
        int newCap = cap * 2;
        int req = alignedSize;
        if (alignedSize < newCap)
            req = newCap;
        hkArrayUtil_reserve((void***)&hkContainerTempAllocator_s_alloc, a1, req, 1);
    }
    intptr_t curSize = a1->size;
    int diff = alignedSize - (int)curSize;
    if (diff > 0)
        memset(a1->data + curSize, 0, diff);
    a1->size = alignedSize;
    if (count > 0) {
        intptr_t i = 0;
        intptr_t outOffset = 0;
        do {
            uint8_t b = a2[i];
            outOffset += 8;
            uint8_t b0 = b & 1;
            b >>= 1;
            ++i;
            a1->data[outOffset - 8] = b0;
            uint8_t b1 = b & 1;
            b >>= 1;
            a1->data[outOffset - 7] = b1;
            uint8_t b2 = b & 1;
            b >>= 1;
            a1->data[outOffset - 6] = b2;
            uint8_t b3 = b & 1;
            b >>= 1;
            a1->data[outOffset - 5] = b3;
            uint8_t b4 = b & 1;
            b >>= 1;
            a1->data[outOffset - 4] = b4;
            uint8_t b5 = b & 1;
            b >>= 1;
            a1->data[outOffset - 3] = b5;
            uint8_t b6 = b & 1;
            b >>= 1;
            a1->data[outOffset - 2] = b6;
            a1->data[outOffset - 1] = b;
        } while (i < count);
    }
    int finalCap = a1->capAndFlags & 0x3FFFFFFF;
    if (finalCap < origSize) {
        int newCap = finalCap * 2;
        int req = origSize;
        if (origSize < newCap)
            req = newCap;
        hkArrayUtil_reserve((void***)&hkContainerTempAllocator_s_alloc, a1, req, 1);
    }
    a1->size = origSize;
}
