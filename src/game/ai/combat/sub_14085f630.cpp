// name: BSTArray<CombatSector>::Assign_14085f630  // src: GUESS (confidence: medium) (copies an array of 0x18-byte records over another one, growing or shrinking it; the target location search uses it)
// BSTArray<0x18-byte elem> copy-assign from src into dst, growing via allocator callees.
#include "types/Struct_14085bcc0.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14085f630_dstData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14085f630_dstData {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_14085f630_dstData2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14085f630_dstData2 {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_14085f630_srcPtr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085f630_srcPtr_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14085f630_srcPtr_el) == 0x18, "Struct_14085f630_srcPtr_el layout");
}

namespace {
// Struct_14085f630_srcPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085f630_srcPtr {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14085f630_srcPtr) == 0x18, "Struct_14085f630_srcPtr layout");
}

namespace {
// Struct_14085f630_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085f630_src {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14085f630_src) == 0x20, "Struct_14085f630_src layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool sub_140ce0d50(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct Fn {
    void** vt;
    void* owner;
    Fn(void** v, void* o) : vt(v), owner(o) {}
    ~Fn() { vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" char sub_14085f630(Struct_14085bcc0* src /* src: GUESS (medium) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    unsigned srcCount = src->count;  // src: GUESS (medium)
    if (dst->size >= srcCount) {
        unsigned i = 0;  // src: GUESS (medium)
        if (srcCount != 0) {
            Struct_14085f630_srcPtr* srcPtr = (Struct_14085f630_srcPtr*)src->entries;  // src: GUESS (medium)
            char* srcEnd = (char*)((Struct_14085f630_srcPtr_el*)srcPtr)[(size_t)srcCount].unk00;  // src: GUESS (medium)
            if ((char*)srcPtr != srcEnd) {
                do {
                    size_t dstIdx = 3 * (size_t)i;  // src: GUESS (medium)
                    char* dstData = (char*)dst->data;  // src: GUESS (medium)
                    _mm_storeu_si128((__m128i*)&((Struct_14085f630_dstData*)(&((unsigned long long*)dstData)[dstIdx]))->unk00[0], _mm_loadu_si128((const __m128i*)srcPtr));
                    ((Struct_14085f630_dstData*)(&((unsigned long long*)dstData)[dstIdx]))->unk10 = srcPtr->unk10;
                    ++i;
                    ++srcPtr;
                } while ((char*)srcPtr != srcEnd);
                srcCount = src->count;
            }
        }
        if (srcCount == 0 || srcCount == dst->size || srcCount <= dst->capacity  // retail +0x9b cmp ebx,eax; jbe (2026-11-17: the compare was reversed -> a "grow" of an array
            // that already had room, with a block smaller than the elements copied into it)
            || (dst->capacity
                    ? sub_140ce0d50(dst, srcCount, dst->size, 0, 0, 0x18)
                    : BSTArrayHeapAllocator_Allocate(dst, srcCount, 0x18))) {
            dst->size = srcCount;
        }
        return 1;
    }

    unsigned dstCap = dst->capacity;  // src: GUESS (medium)
    unsigned char growOk = 1;  // src: GUESS (medium)
    if (dstCap < srcCount) {
        Fn fn((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)dst);
        growOk = BSTArrayBase_SetAllocSize(&dst->size, &fn, dstCap, srcCount, 0x18);  // src: GUESS (low)
        if (!growOk)
            return growOk;  // src: GUESS (low)
    }

    unsigned dstSize = dst->size;  // src: GUESS (medium)
    unsigned outIdx = 0;  // src: GUESS (medium)
    unsigned srcCount2 = src->count;  // src: GUESS (medium)
    if (srcCount2 == 0)
        return 1;
    Struct_14085f630_srcPtr* srcPtr2 = (Struct_14085f630_srcPtr*)src->entries;  // src: GUESS (medium)
    char* srcEnd2 = (char*)((Struct_14085f630_srcPtr_el*)srcPtr2)[(size_t)srcCount2].unk00;  // src: GUESS (medium)
    if ((char*)srcPtr2 == srcEnd2)
        return 1;

    for (; (char*)srcPtr2 != srcEnd2; ++srcPtr2) {
        size_t dstIdx2;  // src: GUESS (medium)
        if (outIdx >= dstSize) {
            Fn fn((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)dst);
            unsigned freeIdx = BSTArrayBase_AddUninitialized(&dst->size, &fn,  // src: GUESS (low)
                                                             dst->capacity, 0x18);  // src: GUESS (medium)
            fn.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
            if (freeIdx == 0xFFFFFFFFu)
                continue;
            dstIdx2 = 3 * (size_t)freeIdx;
        } else {
            dstIdx2 = 3 * (size_t)outIdx;
            outIdx = outIdx + 1;
        }
        char* dstData2 = (char*)dst->data;  // src: GUESS (medium)
        _mm_storeu_si128((__m128i*)&((Struct_14085f630_dstData2*)(&((unsigned long long*)dstData2)[dstIdx2]))->unk00[0], _mm_loadu_si128((const __m128i*)srcPtr2));
        ((Struct_14085f630_dstData2*)(&((unsigned long long*)dstData2)[dstIdx2]))->unk10 = srcPtr2->unk10;
    }
    return 1;
}
