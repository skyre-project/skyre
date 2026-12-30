// name: BSTArray_BSFixedString_Assign  // src: GUESS (confidence: medium) (clears self+0x30 BSFixedString array, then copy-assigns elements from srcArr via BSFixedString::oper)
// sub_140a77480: clear and copy-assign BSFixedString array at self+0x30 from srcArr
#include "types/Struct_140608660.h"
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_140a77480_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a77480_self {
    unsigned char _pad_0[0x30];
    unsigned char paths[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a77480_self) == 0x38, "Struct_140a77480_self layout");
}

extern "C" void* vtbl_1417e16e8;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
// BSTArray_BSFixedString_Resize
extern "C" bool BSTArray_BSFixedString_Resize_82620(void* arr, unsigned int count);  // 140582620
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" unsigned int BSTArray_AppendPointer_2e490(void* arr, void* src);  // 14062e490

namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
    __forceinline AllocFunctor(void* a) : vtbl(&vtbl_1417e16e8), arr(a) {}
    __forceinline ~AllocFunctor() {}
};
}  // namespace

extern "C" void sub_140a77480(Struct_140a77480_self* self /* src: GUESS (high) */, Struct_140608660* srcArr /* src: GUESS (medium) */) {
    clib::BSTArray<void>* bsArr = (clib::BSTArray<void>*)&self->paths;  // src: GUESS (medium)
    char** elems = (char**)bsArr->data;  // src: GUESS (medium)
    unsigned outIdx = 0;  // src: GUESS (medium)
    unsigned curSize;  // src: GUESS (medium)

    // Release existing elements and free the buffer when one is present.
    if (elems) {
        unsigned n = bsArr->size;  // src: GUESS (medium)
        if (n) {
            size_t left = n;  // src: GUESS (medium)
            do {
                BSFixedString_Release(elems);
                ++elems;
                --left;
            } while (left);
        }
        BSTArrayHeapAllocator_Deallocate(bsArr);
        bsArr->size = 0;
        curSize = 0;
    } else {
        curSize = bsArr->size;
    }

    unsigned reqSize = srcArr->pathCount;  // src: GUESS (medium)
    // Enough capacity already: copy in place, then resize to the source count.
    if (curSize >= reqSize) {
        if (reqSize) {
            char** src = (char**)srcArr->paths;  // src: GUESS (medium)
            char** end = src + reqSize;  // src: GUESS (medium)
            if (src != end) {
                do {
                    char** dst = (char**)bsArr->data + outIdx;  // src: GUESS (medium)
                    ++outIdx;
                    BSFixedString_assign_b11e0(dst, src);
                    ++src;
                } while (src != end);
                reqSize = srcArr->pathCount;
            }
        }
        BSTArray_BSFixedString_Resize_82620(bsArr, reqSize);
    } else {
        // Grow capacity when needed, then copy; extra source elements are appended.
        unsigned cap = bsArr->capacity;  // src: GUESS (medium)
        bool ok = true;  // src: GUESS (medium)
        if (cap < reqSize) {
            AllocFunctor func(((char*)bsArr));  // src: GUESS (medium)
            ok = BSTArrayBase_SetAllocSize(&bsArr->size, &func, cap, reqSize, 8) != 0;
        }
        if (ok) {
            unsigned lim = bsArr->size;  // src: GUESS (medium)
            unsigned count = srcArr->pathCount;  // src: GUESS (medium)
            if (count) {
                char** src = (char**)srcArr->paths;  // src: GUESS (medium)
                char** end = src + count;  // src: GUESS (medium)
                for (; src != end; ++src) {
                    if (outIdx < lim) {
                        char** dst = (char**)bsArr->data + outIdx;  // src: GUESS (medium)
                        ++outIdx;
                        BSFixedString_assign_b11e0(dst, src);
                    } else {
                        BSTArray_AppendPointer_2e490(bsArr, src);
                    }
                }
            }
        }
    }
}
