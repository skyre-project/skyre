// name: BSScrapArray::Resize  // src: GUESS (confidence: medium) (resizes array, calls BSScrapArray::Init and Grow, zero-fills new tail elements)
#include "skd_ints.h"

namespace {
// Struct_141593c70_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141593c70_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_141593c70_p) == 0xC, "Struct_141593c70_p layout");
}
// sub_141593c70: BSTArray<12-byte elem>::resize(newSize): grow capacity if needed, zero-fill new tail, set size; returns success.
extern "C" bool BSScrapArrayAllocator_Allocate(void* arr, int cap, int elemSize);  // 140ce1010: BSScrapArray::Init
extern "C" bool BSScrapArrayAllocator_Reallocate(void* arr, unsigned int cap, unsigned int oldSize, unsigned int gap, unsigned int copyBackCount, unsigned int elemSize);  // 140ce10a0: BSScrapArray::Grow
extern "C" void sub_141593bb0(void* arr, unsigned from, unsigned count);

namespace {
struct Arr12 {
    void* vt;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}

extern "C" bool sub_141593c70(Arr12* arr /* src: GUESS (high) */, unsigned newSize /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    unsigned oldSize = arr->size;  // src: GUESS (high)
    if (newSize && newSize != oldSize) {
        unsigned cap = arr->cap;  // src: GUESS (high)
        if (newSize > cap) {
            // grow: reallocate if there is existing storage, otherwise allocate fresh
            if (cap)
                ok = BSScrapArrayAllocator_Reallocate(arr, newSize, oldSize, 0, 0, 12);
            else
                ok = BSScrapArrayAllocator_Allocate(arr, newSize, 12);
            if (!ok)
                return ok;
            sub_141593bb0(arr, arr->size, newSize - arr->size);
        } else if (newSize >= oldSize) {
            // shrink-free path: zero the new tail elements (12 bytes each)
            Struct_141593c70_p* p = (Struct_141593c70_p*)(arr->data + 12ull * oldSize);  // src: GUESS (medium)
            u64 cnt = newSize - oldSize;  // src: GUESS (medium)
            if (newSize != oldSize) {
                do {
                    *(unsigned long long*)p = 0;
                    p->unk08 = 0;
                    ++p;
                    --cnt;
                } while (cnt);
            }
        }
    }
    arr->size = newSize;
    return ok;
}
