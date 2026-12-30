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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140abd500(const SrcArr* left /* src: GUESS (high) */, const SrcArr* right /* src: GUESS (high) */, ArrData* out1, ArrData* out2) {
    out1->size = 0;
    out2->size = 0;

    const Elem* leftCursor = left->data;
    const Elem* rightCursor = right->data;
    const Elem* end1 = leftCursor + left->count;
    const Elem* end2 = rightCursor + right->count;

    while (leftCursor < end1) {
        if (rightCursor >= end2) {
            for (; leftCursor < end1; ++leftCursor) {
                PushBack(out1, leftCursor);
            }
            break;
        }
        uint64_t k1 = leftCursor->a;
        uint64_t k2 = rightCursor->a;
        if (k1 == k2 && leftCursor->b == rightCursor->b) {
            ++leftCursor;
            ++rightCursor;
        } else if (k1 == k2) {
            PushBack(out1, leftCursor);
            PushBack(out2, rightCursor);
            ++leftCursor;
            ++rightCursor;
        } else if (k1 < k2) {
            PushBack(out1, leftCursor);
            ++leftCursor;
        } else {
            PushBack(out2, rightCursor);
            ++rightCursor;
        }
    }

    for (; rightCursor < end2; ++rightCursor) {
        PushBack(out2, rightCursor);
    }
}
