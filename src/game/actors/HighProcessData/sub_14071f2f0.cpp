// name: BSTArray::EraseRange  // src: GUESS (confidence: medium) (erase range, releases refcounted elements)
// BSTArray<...>::erase range [idx, idx + count), releasing refcounted field at +8
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14071f2f0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071f2f0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14071f2f0_vtbl) == 0x10, "Struct_14071f2f0_vtbl layout");
}

// Opaque_14071f2f0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14071f2f0_self;

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements  // src: GUESS (medium) (callee name from known-names list)

namespace {
struct RefObj {
    Struct_14071f2f0_vtbl* vtbl;  // src: GUESS (medium) (vtable pointer at +0)
    volatile long refCount;  // src: GUESS (medium) (refcount at +8)
};
}  // namespace

extern "C" void sub_14071f2f0(clib::BSTArray<void>* arr /* src: GUESS (high) (array header view of self) */, unsigned int idx /* src: GUESS (medium) (first index to erase) */, unsigned int count /* src: GUESS (medium) (number of elements to erase) */) {
    unsigned int curSize = arr->size;  // src: GUESS (high) (array size field at +0x10)
    if (count == curSize) {
        char* data = (char*)arr->data;  // src: GUESS (medium) (element buffer pointer)
        if (data) {
            if (curSize) {
                RefObj** elemRef = (RefObj**)(data + 8);  // src: GUESS (medium) (pointer to refcounted field of each 16-byte element)
                size_t remaining = curSize;  // src: GUESS (medium) (loop counter)
                do {
                    RefObj* refObj = *elemRef;  // src: GUESS (medium) (element refcounted object)
                    if (refObj && _InterlockedExchangeAdd(&refObj->refCount, -1) == 1) {
                        ((NiRefObject*)refObj)->DeleteThis();
                    }
                    elemRef += 2;
                    --remaining;
                } while (remaining);
            }
            arr->size = 0;
        }
    } else {
        char* data = (char*)arr->data;  // src: GUESS (medium) (element buffer pointer)
        if (count) {
            RefObj** elemRef = (RefObj**)(data + ((uint64_t)idx << 4) + 8);  // src: GUESS (medium) (first released element field)
            uint64_t remaining = count;  // src: GUESS (medium) (loop counter)
            do {
                RefObj* refObj = *elemRef;  // src: GUESS (medium) (element refcounted object)
                if (refObj && _InterlockedExchangeAdd(&refObj->refCount, -1) == 1) {
                    ((NiRefObject*)refObj)->DeleteThis();
                }
                elemRef += 2;
                --remaining;
            } while (remaining);
            curSize = arr->size;
            data = (char*)arr->data;
        }
        BSTArrayBase_MoveItems(&arr->size, data, idx, idx + count, curSize - idx - count, 0x10);
        arr->size -= count;
    }
}
