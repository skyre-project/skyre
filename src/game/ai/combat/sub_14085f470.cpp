// name: BSTArray<CombatSector>::Assign_14085f470  // src: GUESS (confidence: medium) (copies an array of 0x18-byte records over another one, growing or shrinking it; the target location search uses it)
// sub_14085f470: copy 0x18-byte elements from array A into array B, growing B via allocator callees as needed.
#include "types/Struct_14085bcc0.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14085f470_srcPtr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14085f470_srcPtr_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14085f470_copyElem_dst: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14085f470_copyElem_dst {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_14085f470_copyElem_dst) == 0x18, "Struct_14085f470_copyElem_dst layout");
}

namespace {
// Struct_14085f470_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085f470_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14085f470_unk08_el) == 0x18, "Struct_14085f470_unk08_el layout");
}

namespace {
// Struct_14085f470_srcArr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085f470_srcArr {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14085f470_srcArr) == 0x18, "Struct_14085f470_srcArr layout");
}

struct ScrapArr;
struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
// sub_140ce10a0 = BSScrapArray::Grow
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0

namespace {
struct AllocSlot {
    void** vt;
    char* owner;
};
__forceinline void copyElem(Struct_14085f470_copyElem_dst* dst, Struct_14085f470_copyElem_dst* src) {
    _mm_storeu_ps((float*)dst, _mm_loadu_ps((const float*)src));
    dst->unk10 = src->unk10;
}
}

extern "C" char sub_14085f470(Struct_14085f470_srcArr* srcArr /* src: GUESS (medium) */, Struct_14085bcc0* dstArr /* src: GUESS (medium) */) {
    unsigned count;  // src: GUESS (medium) source element count
    unsigned i;  // src: GUESS (high) copy loop index
    unsigned dstCount;  // src: GUESS (medium) destination count
    unsigned dstCap;  // src: GUESS (medium) destination capacity
    unsigned oldCap;  // src: GUESS (medium) destination capacity, second read
    unsigned dstLen;  // src: GUESS (medium) destination count, grow path
    unsigned k;  // src: GUESS (high) write index for grow path
    unsigned srcCount2;  // src: GUESS (medium) source count, grow path
    unsigned slot;  // src: GUESS (medium) index returned by allocator
    unsigned rc;  // src: GUESS (medium) allocator return code
    bool grew;  // src: GUESS (medium) result of BSScrapArray::Grow
    char ret;  // src: GUESS (medium) return value of allocator path
    char* srcCur;  // src: GUESS (high) source cursor
    char* srcEnd;  // src: GUESS (high) source end cursor
    char* srcPtr;  // src: GUESS (high) source cursor, grow path
    char* srcEndB;  // src: GUESS (high) source end cursor, grow path
    AllocSlot alloc;  // src: GUESS (medium) allocator functor

    count = srcArr->count;
    if (dstArr->count >= count) {
        i = 0;
        if (!count) goto L13;
        srcCur = (char*)srcArr->entries;
        srcEnd = (char*)&((Struct_14085f470_srcPtr_el*)srcCur)[(__int64)count];
        if (srcCur != srcEnd) {
            do {
                char* dst = (char*)((Struct_14085f470_unk08_el*)dstArr->entries)[(__int64)i].unk00;  // src: GUESS (medium) destination element address
                copyElem((Struct_14085f470_copyElem_dst*)dst, (Struct_14085f470_copyElem_dst*)srcCur);
                ++i;
                srcCur += 0x18;
            } while (srcCur != srcEnd);
            count = srcArr->count;
        }
        // Grow destination only when it is smaller than the copied count.
        if (!count || (dstCount = dstArr->count, count == dstCount) || (dstCap = dstArr->capacity, count <= dstCap) || (dstCap ? (grew = BSScrapArrayAllocator_Reallocate(dstArr, count, dstCount, 0, 0, 0x18)) : (grew = BSScrapArrayAllocator_Allocate(dstArr, count, 0x18)), grew)) {
        L13:
            dstArr->count = count;
        }
        return 1;
    }

    oldCap = dstArr->capacity;
    if (oldCap >= count || (alloc.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable,
                            alloc.owner = (char*)dstArr,
                            (ret = BSTArrayBase_SetAllocSize(&dstArr->count, &alloc.vt, oldCap, count, 0x18)) != 0)) {
        dstLen = dstArr->count;
        k = 0;
        srcCount2 = srcArr->count;
        if (!srcCount2) return 1;
        srcPtr = (char*)srcArr->entries;
        srcEndB = (char*)&((Struct_14085f470_srcPtr_el*)srcPtr)[(__int64)srcCount2];
        if (srcPtr == srcEndB) return 1;
        do {
            unsigned idx;  // src: GUESS (medium) destination slot for this element
            if (k >= dstLen) {
                alloc.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                alloc.owner = (char*)dstArr;
                unsigned r = BSTArrayBase_AddUninitialized(&dstArr->count, &alloc.vt,  // src: GUESS (medium) slot index or 0xFFFFFFFF on failure
                                                           dstArr->capacity, 0x18);
                alloc.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
                if (r == 0xFFFFFFFFu) goto next;
                idx = r;
            } else {
                idx = k;
                k++;
            }
            copyElem((Struct_14085f470_copyElem_dst*)((Struct_14085f470_unk08_el*)dstArr->entries)[(__int64)idx].unk00, (Struct_14085f470_copyElem_dst*)srcPtr);
        next:
            srcPtr += 0x18;
        } while (srcPtr != srcEndB);
        return 1;
    }
    return ret;  // src: GUESS (low)
}
