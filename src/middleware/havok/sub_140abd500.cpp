// name: hkMemoryTracker_DiffBlockLists  // src: GUESS (confidence: medium) (goes through two sorted arrays of 0x18-byte block records and puts what is only in one into two output arrays)
// sub_140abd500: diff two sorted 24-byte-element arrays into two output BSTArrays
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct Elem {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct SrcArr {
    char pad[0x10];
    Elem* data;
    int32_t count;
};
}  // namespace

struct ArrData {
    Elem* data;
    int32_t size;
    uint32_t cap;
};

extern "C" void** DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

namespace {
__forceinline void PushBack(ArrData* arr, const Elem* src) {
    if (arr->size == (int32_t)(arr->cap & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 0x18);
    }
    Elem* dst = &arr->data[arr->size];
    if (dst) {
        *dst = *src;
    }
    ++arr->size;
}
}  // namespace

extern "C" void sub_140abd500(const SrcArr* a1, const SrcArr* a2, ArrData* out1, ArrData* out2) {
    out1->size = 0;
    out2->size = 0;

    const Elem* p1 = a1->data;
    const Elem* p2 = a2->data;
    const Elem* end1 = p1 + a1->count;
    const Elem* end2 = p2 + a2->count;

    while (p1 < end1) {
        if (p2 >= end2) {
            for (; p1 < end1; ++p1) {
                PushBack(out1, p1);
            }
            break;
        }
        uint64_t k1 = p1->a;
        uint64_t k2 = p2->a;
        if (k1 == k2 && p1->b == p2->b) {
            ++p1;
            ++p2;
        } else if (k1 == k2) {
            PushBack(out1, p1);
            PushBack(out2, p2);
            ++p1;
            ++p2;
        } else if (k1 < k2) {
            PushBack(out1, p1);
            ++p1;
        } else {
            PushBack(out2, p2);
            ++p2;
        }
    }

    for (; p2 < end2; ++p2) {
        PushBack(out2, p2);
    }
}
