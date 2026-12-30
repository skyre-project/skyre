// name: bhkBallSocketChainConstraint::GetCinfo  // src: GUESS (confidence: low) (fills cinfo from the wrapped constraint's pivot pair array at +0x30/+0x38; the name is a guess from )
// sub_1410b6c30: initializes hkBallSocketChainCinfo and copies pivot pairs into a2+0x38
#include "types/bhkRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b6c30_cinfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b6c30_cinfo {
    unsigned char _pad_0[0x38];
    unsigned char pairs[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410b6c30_cinfo) == 0x40, "Struct_1410b6c30_cinfo layout");
}

namespace {
// Struct_1410b6c30_hkObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b6c30_hkObj {
    unsigned char _pad_0[0x18];
    char* pairs;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b6c30_hkObj) == 0x20, "Struct_1410b6c30_hkObj layout");
}

namespace {
// Struct_1410b6c30_pairs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b6c30_pairs {
    unsigned char _pad_0[0x30];
    void* pairArray;                        // 30  src: GUESS (medium)
    int pairCount;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1410b6c30_pairs) == 0x40, "Struct_1410b6c30_pairs layout");
}

namespace {
struct ArrData {
    __m128* data;
    int size;
    int capAndFlags;
};

extern "C" void** DAT_1420bce08;

extern "C" void sub_1410ed6c0(bhkRefObject* self /* src: GUESS (low) */, void* dst /* src: GUESS (low) */);
extern "C" void hkArrayUtil_reserve(void* alloc /* src: GUESS (low) */, void* d /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140aa36f0

}  // namespace
extern "C" void sub_1410b6c30(bhkRefObject* self, Struct_1410b6c30_cinfo* cinfo /* src: GUESS (medium) */) {
    sub_1410ed6c0(self, cinfo);
    Struct_1410b6c30_hkObj* hkObj = (Struct_1410b6c30_hkObj*)self->referencedObject;  // src: GUESS (low)
    ArrData* arr = (ArrData*)&cinfo->pairs;  // src: GUESS (medium)
    arr->size = 0;
    int capacity = arr->capAndFlags & 0x3FFFFFFF;  // src: GUESS (medium)
    Struct_1410b6c30_pairs* pairs = (Struct_1410b6c30_pairs*)hkObj->pairs;  // src: GUESS (low)
    int pairCount = pairs->pairCount;  // src: GUESS (medium)
    int needed = pairCount * 2;  // src: GUESS (medium)
    if (capacity < needed) {
        int allocCount = pairCount;  // src: GUESS (low)
        if (needed < capacity * 2)
            allocCount = capacity;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, arr, allocCount * 2, 0x10);
    }
    arr->size = needed;
    int i = 0;  // src: GUESS (high)
    if (pairs->pairCount > 0) {
        size_t off = 0;  // src: GUESS (medium)
        do {
            __m128* srcPtr = (__m128*)((char*)pairs->pairArray + off);  // src: GUESS (medium)
            __m128* dstPtr = (__m128*)((char*)arr->data + off);  // src: GUESS (medium)
            _mm_storeu_ps((float*)dstPtr, _mm_loadu_ps((const float*)srcPtr));
            srcPtr = (__m128*)((char*)pairs->pairArray + off);
            dstPtr = (__m128*)((char*)arr->data + off);
            _mm_storeu_ps((float*)(dstPtr + 1), _mm_loadu_ps((const float*)(srcPtr + 1)));
            ++i;
            off += 0x20;
        } while (i < pairs->pairCount);
    }
}
