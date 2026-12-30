// name: BSTArray<BSPathingLocation,BSScrapArrayAllocator>::CopyTo<BSPathingLocation,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 1404f2aa0 and 1404f3370; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 305, here 301)
// Copy-append up to a1->count 0x30-byte records into the array at a2, growing a2 via sub_140ce0c10 when needed.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404f3240_srcIt_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404f3240_srcIt_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_1404f3240_dst_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404f3240_dst_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_1404f3240_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404f3240_src {
    unsigned char _pad_0[0x8];
    void* locations;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404f3240_src) == 0x20, "Struct_1404f3240_src layout");
}
struct Rec;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" unsigned int BSTArray_BSPathingLocation_BSTArrayHeapAllocator_Add(void* arr, void* src);  // 1404f3910
extern "C" bool BSTArray_BSPathingLocation_BSTArrayHeapAllocator_SetSize(void* arr, unsigned int n);  // 1404f3df0

extern "C" char sub_1404f3240(Struct_1404f3240_src* src /* src: GUESS (medium) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    unsigned srcCount = src->count;  // src: GUESS (low)
    if (dst->size >= srcCount) {
        unsigned copied = 0;  // src: GUESS (low)
        if (srcCount) {
            char* srcRec = (char*)src->locations;  // src record block (src: GUESS (low))
            char* srcEnd = (char*)&((Struct_1404f3240_srcIt_el*)srcRec)[(size_t)srcCount];  // src: GUESS (low)
            if (srcRec != srcEnd) {
                do {
                    char* dstRec = (char*)&((Struct_1404f3240_dst_el*)(*(char**)dst))[(size_t)copied];  // src: GUESS (medium)
                    copied = copied + 1;
                    BSPathingLocation_assign(dstRec, srcRec);  // src: GUESS (low)
                    srcRec += 0x30;
                } while (srcRec != srcEnd);
                srcCount = src->count;
            }
        }
        BSTArray_BSPathingLocation_BSTArrayHeapAllocator_SetSize(dst, srcCount);  // src: GUESS (low)
        return 1;
    }
    char result = 0;  // src: GUESS (low) (return flag, set only if growth succeeds)
    unsigned dstCap = dst->capacity;  // src: GUESS (medium)
    if (dstCap < srcCount) {
        void* allocArgs[6];  // src: GUESS (low)
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = dst;
        result = BSTArrayBase_SetAllocSize(&dst->size, allocArgs, dstCap, srcCount, 0x30);  // src: GUESS (low)
        if (!result)
            return result;
    }
    unsigned dstSize = dst->size;  // src: GUESS (medium)
    unsigned dstIdx = 0;  // src: GUESS (low)
    unsigned srcCount2 = src->count;  // src: GUESS (low)
    if (srcCount2) {
        char* srcIt = (char*)src->locations;  // src: GUESS (medium)
        char* srcEnd = (char*)&((Struct_1404f3240_srcIt_el*)srcIt)[(size_t)srcCount2];  // src: GUESS (low)
        for (; srcIt != srcEnd; srcIt += 0x30) {
            if (dstIdx >= dstSize) {
                BSTArray_BSPathingLocation_BSTArrayHeapAllocator_Add(dst, srcIt);
            } else {
                char* dstRec = (char*)&((Struct_1404f3240_dst_el*)(*(char**)dst))[(size_t)dstIdx];  // src: GUESS (medium)
                dstIdx = dstIdx + 1;
                BSPathingLocation_assign(dstRec, srcIt);
            }
        }
    }
    return 1;
}
