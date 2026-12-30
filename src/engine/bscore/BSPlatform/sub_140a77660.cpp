// name: BSTArray_BSFixedString_CopyAssign  // src: GUESS (confidence: medium) (copies BSFixedString elements via operator=, resizes via BSTArray_BSFixedString_Resize, grows capaci)
// sub_140a77660: BSTArray<T*> copy-assign/append from src into dst (grows via sub_140ce0c10); returns 1 on success
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_140a77660_dstSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a77660_dstSlot;

// Opaque_140a77660_dstSlot2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a77660_dstSlot2;

namespace {
// Struct_140a77660_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a77660_src {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140a77660_src) == 0x20, "Struct_140a77660_src layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" unsigned int BSTArray_AppendPointer_2e490(void* self, void* elem);  // 14062e490
// BSTArray_BSFixedString_Resize
extern "C" bool BSTArray_BSFixedString_Resize_82620(void* self, unsigned int n);  // 140582620

extern "C" char sub_140a77660(Struct_140a77660_src* src /* src: GUESS (medium) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    unsigned srcCount = src->count;  // src: GUESS (medium)
    if (dst->size >= srcCount) {
        // dst already big enough: assign over existing slots, then resize to srcCount
        unsigned copyIdx = 0;  // src: GUESS (medium)
        if (srcCount) {
            char** srcCur = (char**)src->entries;  // src: GUESS (medium)
            char** srcEnd = srcCur + srcCount;  // src: GUESS (medium)
            if (srcCur != srcEnd) {
                do {
                    Opaque_140a77660_dstSlot* dstSlot = (Opaque_140a77660_dstSlot*)(*(char***)dst + copyIdx);  // src: GUESS (medium)
                    copyIdx = copyIdx + 1;
                    BSFixedString_assign_b11e0(dstSlot, srcCur);
                    srcCur += 1;
                } while (srcCur != srcEnd);
            }
        }
        BSTArray_BSFixedString_Resize_82620(dst, src->count);
        return 1;
    }
    unsigned dstCapacity = dst->capacity;  // src: GUESS (medium)
    if (dstCapacity < srcCount) {
        // grow capacity before appending
        void* allocArgs[2];  // src: GUESS (low)
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = dst;
        unsigned char ok = BSTArrayBase_SetAllocSize(&dst->size, allocArgs, dstCapacity, srcCount, 8);  // src: GUESS (medium)
        if (!ok)
            return ok;
    }
    unsigned dstSize = dst->size;  // src: GUESS (medium)
    unsigned appendIdx = 0;  // src: GUESS (medium)
    unsigned srcCount2 = src->count;  // src: GUESS (medium)
    if (srcCount2) {
        char** srcIt2 = (char**)src->entries;  // src: GUESS (medium)
        char** srcEnd2 = srcIt2 + srcCount2;  // src: GUESS (medium)
        for (; srcIt2 != srcEnd2; srcIt2 += 1) {
            if (appendIdx >= dstSize) {
                // past existing elements: append a new pointer slot
                BSTArray_AppendPointer_2e490(dst, srcIt2);
            } else {
                Opaque_140a77660_dstSlot2* dstSlot2 = (Opaque_140a77660_dstSlot2*)(*(char***)dst + appendIdx);  // src: GUESS (medium)
                appendIdx = appendIdx + 1;
                BSFixedString_assign_b11e0(dstSlot2, srcIt2);
            }
        }
    }
    return 1;
}
