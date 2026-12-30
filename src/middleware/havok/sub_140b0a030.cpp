// name: hkbEventsFromRangeModifier::Activate  // src: COMMONLIB (vtable slot 0x4 of hkbEventsFromRangeModifier, declared by hkbEventsFromRangeModifier (CommonLib))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkbEventsFromRangeModifier.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b0a030_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b0a030_result {
    unsigned char _pad_0[0x18];
    int rangeCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b0a030_result) == 0x1C, "Struct_140b0a030_result layout");
}

extern "C" void hkArrayUtil_reserve(void*** alloc, struct ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];

struct ArrData {
    char* data;
    int size;
    unsigned int cap;
};

// Grows array at a1+0x60 to count from *(a1+0x58)->+0x18, zero-fills the tail, sets size.
extern "C" long long sub_140b0a030(hkbEventsFromRangeModifier* self) {
    long long result = (long long)self->eventRanges;
    if (result) {
        ArrData* d = (ArrData*)&self->wasActiveInPreviousFrame;
        int unk18 = ((Struct_140b0a030_result*)result)->rangeCount;
        d->size = 0;
        if ((int)(d->cap & 0x3FFFFFFF) < unk18)
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, d, unk18, 1);
        int arrayCapacity = d->cap & 0x3FFFFFFF;
        if (arrayCapacity < unk18) {
            int doubledCapacity = 2 * arrayCapacity;
            int newCapacity = unk18;
            if (unk18 < doubledCapacity) newCapacity = doubledCapacity;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, d, newCapacity, 1);
        }
        int size = d->size;
        int n = unk18 - size;
        result = (unsigned int)n;
        if (n > 0) {
            result = 0;
            memset(d->data + size, 0, n);
        }
        d->size = unk18;
    }
    return result;
}
