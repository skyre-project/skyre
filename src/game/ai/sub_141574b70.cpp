// name: BSTArray12::CopyAssign  // src: GUESS (confidence: medium) (copies 12-byte elements from src into dst BSTArray, growing via heap functor)
// sub_141574b70 -- copy the 12-byte-element BSTArray of a1 (data +0x08, count +0x18) into the BSTArray a2
// {data +0x00, capacity +0x08, size +0x10}. Enough room (a2.size >= count): overwrite the first `count` slots and
// resize a2 to count (sub_1404f88d0). Otherwise reserve through retail's heap functor {0x1417e16e8, a2}
// (sub_140ce0c10, elem 0xC; false on failure), then copy, appending (sub_1408cef80) past a2's size. Returns true.
// Retail-asm checked (0x141574b70); behaviour as the dp01/fk05 drafts, rewritten.
#include "global_names.h"  // global names

namespace {
// Struct_141574b70_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141574b70_src {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141574b70_src) == 0x20, "Struct_141574b70_src layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArray12_Resize(void* arr, unsigned int n);  // 1404f88d0
extern "C" unsigned int BSTArray12_Insert(void* arr, void* elem);  // 1408cef80
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* size, void* functor, unsigned int cap, unsigned int req, int elemSize);  // 140ce0c10

namespace {
struct Elem {
    unsigned a, b, c;
};  // src: GUESS (low) 12-byte element, fields not yet named
struct DstArray {
    Elem* data;                         // +0x00  src: GUESS (medium)
    unsigned cap;                       // +0x08  src: GUESS (medium)
    unsigned pad0c;
    unsigned size;  // +0x10  src: GUESS (medium)
};
struct AllocFunctor {
    void* vt;  // retail BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable 0x1417e16e8
    void* array;  // src: GUESS (medium) destination array the allocator grows
};
}  // namespace

extern "C" bool sub_141574b70(Struct_141574b70_src* src /* src: GUESS (high) */, DstArray* dst /* src: GUESS (high) */) {
    unsigned count = src->count;  // src: GUESS (medium) element count of source
    if (dst->size >= count) {
        unsigned i = 0;  // src: GUESS (medium) destination write index
        if (count) {
            Elem* p = (Elem*)src->entries;  // src: GUESS (medium) source element cursor
            Elem* end = p + count;  // src: GUESS (medium) one past last source element
            if (p != end) {
                do {
                    dst->data[i++] = *p;
                    ++p;
                } while (p != end);
                count = src->count;
            }
        }
        BSTArray12_Resize(dst, count);
        return true;
    }
    if (dst->cap < count) {
        AllocFunctor f;  // src: GUESS (medium) heap functor passed to the reserve call
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.array = dst;
        if (!BSTArrayBase_SetAllocSize(&dst->size, &f, dst->cap, count, 0xc)) return false;
    }
    unsigned size = dst->size;  // src: GUESS (medium) destination size before copy
    unsigned i = 0;  // src: GUESS (medium) destination write index
    unsigned n = src->count;  // src: GUESS (medium) source element count
    if (n) {
        Elem* p = (Elem*)src->entries;  // src: GUESS (medium) source element cursor
        Elem* end = p + n;  // src: GUESS (medium) one past last source element
        for (; p != end; ++p) {
            if (i < size)
                dst->data[i++] = *p;  // overwrite existing slots
            else
                BSTArray12_Insert(dst, p);  // append past current size
        }
    }
    return true;
}
