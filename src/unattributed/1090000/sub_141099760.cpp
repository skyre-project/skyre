// name: BSScrapArray::SetSize  // src: GUESS (confidence: high) (Named callees Init/Grow are BSScrapArray methods; n==0 releases refs, growth zero-fills tail)
// sub_141099760: BSScrapArray<RefCounted*>::SetSize(n): n == 0 releases every element (refcount at obj+0x18, vtable
// slot 1 of obj+0x10 on zero), growth goes through sub_140ce1010/sub_140ce10a0 and zero-fills the new tail, shrinking
// goes through sub_1410996e0. Layout {allocator +0, data +8, capacity +0x10, size +0x18}. Returns success.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_141099760_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141099760_unk10 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141099760_unk10) == 0x10, "Struct_141099760_unk10 layout");
}

namespace {
// Struct_141099760_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141099760_refObj {
    unsigned char _pad_0[0x10];
    Struct_141099760_unk10* refBase;      // 10  src: GUESS (low)
    int refCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141099760_refObj) == 0x20, "Struct_141099760_refObj layout");
}

namespace {
struct ScrapArr {
    char pad0[8];
    void** data;
    unsigned cap;
    unsigned pad1;
    unsigned size;
};
}  // namespace

extern "C" bool BSScrapArrayAllocator_Allocate(void* a /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a /* src: GUESS (medium) */, unsigned int minCap /* src: GUESS (medium) */, unsigned int n1 /* src: GUESS (low) */, unsigned int gap /* src: GUESS (low) */, unsigned int n2 /* src: GUESS (low) */, unsigned int elemSize /* src: GUESS (medium) */);  // 140ce10a0
extern "C" long long ReleaseRefcountedRange(char* arr /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */);  // 1410996e0

extern "C" bool sub_141099760(ScrapArr* arr /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (medium)
    if (n == 0) {
        // Release every element; the last reference frees the object.
        void** elem = arr->data;  // src: GUESS (high)
        if (elem) {
            unsigned count = arr->size;  // src: GUESS (high)
            if (count) {
                u64 remaining = count;  // src: GUESS (high)
                do {
                    if (*elem) {
                        Struct_141099760_refObj* refObj = (Struct_141099760_refObj*)*elem;  // src: GUESS (medium)
                        if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                            ((NiRefObject*)&refObj->refBase)->DeleteThis();
                    }
                    elem++;
                    remaining--;
                } while (remaining);
            }
        }
        arr->size = n;
        return ok;  // src: GUESS (low)
    }
    unsigned oldSize = arr->size;  // src: GUESS (high)
    if (n == oldSize) {
        arr->size = n;
        return ok;  // src: GUESS (low)
    }
    unsigned capacity = arr->cap;  // src: GUESS (high)
    if (n <= capacity) {
        if (n < oldSize) {
            ReleaseRefcountedRange((char*)arr, n, oldSize - n);
            arr->size = n;
            return ok;  // src: GUESS (low)
        }
    } else {
        ok = capacity ? BSScrapArrayAllocator_Reallocate(arr, n, oldSize, 0, 0, 8) : BSScrapArrayAllocator_Allocate(arr, n, 8);  // src: GUESS (low)
        if (!ok)
            return ok;  // src: GUESS (low)
        oldSize = arr->size;
    }
    if (n != oldSize)
        // Zero-fill the newly exposed tail.
        __stosq((unsigned long long*)((void**)arr->data + oldSize), 0, n - oldSize);
    arr->size = n;
    return ok;  // src: GUESS (low)
}
