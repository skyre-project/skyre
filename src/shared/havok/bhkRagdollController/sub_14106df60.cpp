// name: bhkRagdollController::CopyArrayFromSource  // src: GUESS (confidence: low) (grows dst ArrData to source count, then copies 8-byte elements from self+0x50 source buffer)
// sub_14106df60: ensure capacity of ArrData from obj->+0x50 source and copy its elements (returns data ptr or 0)
#include "types/Struct_14106df60.h"
#include <windows.h>
#include "types/bhkRagdollController.h"
#include "global_names.h"  // global names

namespace {
// Struct_14106df60_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106df60_cur {
    unsigned char _pad_0[0x18];
    int rigidBodyCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14106df60_cur) == 0x1C, "Struct_14106df60_cur layout");
}

struct ArrData {
    void* data;
    int size;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0

extern "C" long long sub_14106df60(bhkRagdollController* self /* src: GUESS (high) */, ArrData* dst /* src: GUESS (medium) */) {
    long long cur = (long long)self->ragdollInstance;  // src: GUESS (low) source object at +0x50
    if (cur) {
        int srcCount = ((Struct_14106df60_cur*)cur)->rigidBodyCount;  // src: GUESS (medium) element count of source
        int dstCount = dst->cap & 0x3fffffff;  // src: GUESS (medium) masked dst count [retyped member ArrData: GUESS (confidence: medium), read off the code]
        if (dstCount < srcCount) {
            // grow dst capacity to at least the source count, doubling when that is larger
            int grownCount = 2 * dstCount;  // src: GUESS (low) growth target
            int newCap = srcCount;  // src: GUESS (low) requested capacity
            if (srcCount < grownCount)
                newCap = grownCount;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, dst, newCap, 8);
        }
        cur = *(long long*)dst;
        dst->size = srcCount;
        Struct_14106df60* srcObj = self->ragdollInstance;  // src: GUESS (medium) source object reloaded
        long long remaining = srcObj->unk18;  // src: GUESS (medium) elements left to copy
        if (remaining > 0) {
            long long srcDelta = (long long)srcObj->rigidBodies - cur;  // src: GUESS (low) offset from dst to src buffer
            do {
                *(long long*)cur = *(long long*)(srcDelta + cur);
                cur += 8;
                --remaining;
            } while (remaining);
        }
    }
    return cur;  // src: GUESS (low)
}
