// name: BSTSmallSharedArray::SetSize  // src: GUESS (confidence: medium) (resizes small-buffer array of refcounted pointers, releasing elements on shrink to zero, zero-fills )
// sub_140bc41b0 -- SetSize on a small-buffer array of ref-counted pointers (cap flag bit31 = inline storage).
#include "polymorphic_object.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140bc41b0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc41b0_arr {
    unsigned int capFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0xC];
    unsigned int size;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc41b0_arr) == 0x14, "Struct_140bc41b0_arr layout");
}
extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);  // 140ce2780
extern "C" void sub_140bc3d50(void*, unsigned, unsigned);
extern "C" bool sub_140bc41b0(Struct_140bc41b0_arr* arr /* src: GUESS (medium) */, unsigned newSize /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (medium)
    if (newSize == 0) {
        // Release every held pointer, then the caller sees size 0.
        unsigned* slotPtr = (unsigned*)arr + 2;  // src: GUESS (medium)
        unsigned* data = slotPtr;  // src: GUESS (medium)
        if ((int)arr->capFlags >= 0) data = *(unsigned**)slotPtr;
        if (data) {
            unsigned long long remaining = arr->size;  // src: GUESS (medium)
            if ((int)arr->capFlags >= 0) slotPtr = *(unsigned**)slotPtr;
            if (arr->size) {
                do {
                    long long* refObj = *(long long**)slotPtr;  // src: GUESS (medium)
                    if (refObj) {
                        // Ref-count is at +8; the last release calls the virtual destructor (slot 0).
                        if (_InterlockedDecrement((long*)(refObj + 1)) == 0)
                            ((PolymorphicObject*)refObj)->DeletingDtor(1);
                    }
                    slotPtr += 2;
                    --remaining;
                } while (remaining);
            }
        }
    } else {
        unsigned oldSize = arr->size;  // src: GUESS (medium)
        if (newSize == oldSize) {
            ok = true;
        } else {
            unsigned capFlags = arr->capFlags;  // src: GUESS (medium)
            if ((capFlags & 0x7fffffff) < newSize) {
                // Grow: first allocation when capacity is 0, otherwise reallocate.
                if ((capFlags & 0x7fffffff) == 0)
                    ok = BSTSmallArrayHeapAllocatorCore_Allocate(arr, newSize, 8, 8) != 0;
                else
                    ok = BSTSmallArrayHeapAllocatorCore_Reallocate(arr, newSize, oldSize, 0, 0, 8, 8) != 0;
                if (!ok) return false;
                oldSize = arr->size;
                capFlags = arr->capFlags;
            } else if (newSize < oldSize) {
                // Shrink: the trailing elements are released here, so skip the zero-fill.
                sub_140bc3d50(arr, newSize, oldSize - newSize);
                goto done;
            }
            {
                // Zero the newly added slots (16 bytes each).
                u64 fillCount = newSize - oldSize;  // src: GUESS (medium)
                unsigned* fillPtr = (unsigned*)arr + 2;  // src: GUESS (medium)
                if ((int)capFlags >= 0) fillPtr = *(unsigned**)((unsigned*)arr + 2);
                fillPtr = fillPtr + (unsigned long long)oldSize * 2;
                if (newSize - oldSize != 0) {
                    for (; fillCount; --fillCount) {
                        fillPtr[0] = 0;
                        fillPtr[1] = 0;
                        fillPtr += 2;
                    }
                }
            }
        }
    }
done:
    // Element count lives at dword index 4 (offset +0x10).
    arr->size = newSize;
    return ok;
}
