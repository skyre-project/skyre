// name: NiTPointerMap::RemoveAll  // src: GUESS (confidence: medium) (walks bucket lists at +0x10, unlinks each node, calls two virtual slots per node, then zeroes the co)
#include "engine_slots.h"
#include "skd_ints.h"

namespace {
// Struct_14052f8d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14052f8d0_self {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long buckets;                    // 10  src: GUESS (low)
    unsigned int itemCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14052f8d0_self) == 0x20, "Struct_14052f8d0_self layout");
}
// Drains the bucket lists at this+0x10 (count at +8): unlink each node, call vfuncs +0x20 and +0x30, then zero +0x18.

extern "C" __int64 sub_14052f8d0(Struct_14052f8d0_self* self /* src: GUESS (high) */) {
    unsigned bucketIndex = 0;  // src: GUESS (high)
    __int64 head;  // src: GUESS (low)
    if (self->bucketCount) {
        do {
            for (head = self->buckets; ((__int64*)head)[(size_t)bucketIndex] != 0; head = self->buckets) {
                __int64* buckets = (long long*)self->buckets;  // src: GUESS (medium)
                s64* node = (s64*)buckets[bucketIndex];  // src: GUESS (medium)
                buckets[bucketIndex] = *node;
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->ClearValue)(self, node);  // class: RECORDED (receiver seen in the original game)
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->DeleteItem)(self, node);  // class: RECORDED (receiver seen in the original game)
            }
            bucketIndex = bucketIndex + 1;
        } while (bucketIndex < self->bucketCount);
        self->itemCount = 0;
    } else {
        self->itemCount = 0;
    }
    return head;  // src: GUESS (low)
}
