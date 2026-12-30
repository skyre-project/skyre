// name: NiTMapBase::RemoveAll  // src: GUESS (confidence: medium) (drains per-bucket node lists at +0x10, calls two vfuncs per node, zeroes count at +0x18)
#include "engine_slots.h"
#include "skd_ints.h"

namespace {
// Struct_140315600_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140315600_self {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long buckets;                    // 10  src: GUESS (medium)
    unsigned int bucketIndex;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140315600_self) == 0x20, "Struct_140315600_self layout");
}
// sub_140315600: drain per-slot singly linked lists in a[0x10], calling vfuncs +0x20/+0x30, then zero count at +0x18

extern "C" long long sub_140315600(Struct_140315600_self* self /* src: GUESS (medium) */) {
    unsigned int bucketIndex = 0;  // src: GUESS (medium)
    long long lastHead = 0;  // src: GUESS (low)
    if (self->bucketCount) {
        do {
            // drain each bucket's chain before moving to the next bucket
            for (lastHead = self->buckets; ((long long*)lastHead)[(unsigned long long)bucketIndex]; lastHead = self->buckets) {
                long long bucketTable = self->buckets;  // src: GUESS (medium)
                s64* node = (s64*)((void**)bucketTable)[(unsigned long long)bucketIndex];  // src: GUESS (medium)
                ((long long*)bucketTable)[(unsigned long long)bucketIndex] = *node;
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->ClearValue)(self, node);  // class: RECORDED (receiver seen in the original game)
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->DeleteItem)(self, node);  // class: RECORDED (receiver seen in the original game)
            }
            bucketIndex = bucketIndex + 1;
        } while (bucketIndex < self->bucketCount);
        self->bucketIndex = 0;
    } else {
        self->bucketIndex = bucketIndex;
    }
    return lastHead;  // src: GUESS (low)
}
