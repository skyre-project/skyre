// name: NiTMapBase::RemoveAll  // src: GUESS (confidence: medium) (drains each bucket list, calls virtual slots on each node, then zeroes the count at +0x18; the destr)
#include "skd_ints.h"

namespace {
// Struct_14038c830_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038c830_self {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long bucketHead;                    // 10  src: GUESS (low)
    unsigned int count;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14038c830_self) == 0x20, "Struct_14038c830_self layout");
}
// Drains a bucketed intrusive list at self+0x10 (count at +8): per node calls vfn +0x20 and +0x30, then clears +0x18.

extern "C" long long sub_14038c830(Struct_14038c830_self* self /* src: GUESS (high) */) {
    unsigned bucketIndex = 0;  // src: GUESS (medium)
    long long result;  // src: GUESS (medium)
    if (self->bucketCount) {
        do {
            for (result = self->bucketHead;
                 *(long long*)(result + (size_t)bucketIndex * 8);
                 result = self->bucketHead) {
                char* bucketHead = (char*)self->bucketHead;  // src: GUESS (medium)
                s64* node = *(long long**)(bucketHead + (size_t)bucketIndex * 8);  // src: GUESS (medium)
                *(long long*)(bucketHead + (size_t)bucketIndex * 8) = *node;
                (*(void (**)(char*, long long*))(*(char**)self + 0x20))((char*)self, node);
                (*(void (**)(char*, long long*))(*(char**)self + 0x30))((char*)self, node);
            }
            bucketIndex++;
        } while (bucketIndex < self->bucketCount);
        self->count = 0;
    } else {
        self->count = 0;
    }
    return result;
}
