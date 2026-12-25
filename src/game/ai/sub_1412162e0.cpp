// name: BSTArrayBase::AppendArray  // src: GUESS (confidence: medium) (copies 8-byte elements from src array into dst, reserving slots via BSTArrayBase::ReserveSlot)
// sub_1412162e0: append a1's 8-byte elements into a2's BSTArray (scrap allocator), returns 1 on success
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412162e0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412162e0_elem {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1412162e0_elem) == 0x8, "Struct_1412162e0_elem layout");
}
extern "C" unsigned char DAT_1417efb40[];
extern "C" unsigned char DAT_1417e1408[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char sub_1412162e0(clib::BSScrapArray<void>* src /* src: GUESS (medium) */, clib::BSScrapArray<void>* dst /* src: GUESS (medium) */) {
    unsigned totalCount = dst->size + src->size;  // src: GUESS (medium) sum of both counts
    unsigned curCount = dst->capacity;  // src: GUESS (medium) current capacity/count
    unsigned char status = 0;  // src: GUESS (medium) allocator result
    // grow dst up front if its capacity cannot hold both arrays
    if (curCount < totalCount) {
        void** allocator[2];  // src: GUESS (medium) allocator context pair
        allocator[0] = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator[1] = (void**)dst;
        status = BSTArrayBase_SetAllocSize(&dst->size, allocator, curCount, totalCount, 8);
        if (status == 0)
            return status;
    }
    unsigned srcCount = src->size;  // src: GUESS (medium) element count of source
    if (srcCount) {
        Struct_1412162e0_elem* elem = (Struct_1412162e0_elem*)src->data;  // src: GUESS (medium) source element cursor
        char* elemEnd = (char*)&((unsigned long long*)elem)[(size_t)srcCount];  // src: GUESS (medium) end of source elements
        for (; (char*)elem != elemEnd; ++elem) {
            void** allocator[2];  // src: GUESS (medium) allocator context pair
            allocator[0] = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            allocator[1] = (void**)dst;
            // reserve one slot per source element (BSTArrayBase::ReserveSlot)
            unsigned newIndex = BSTArrayBase_AddUninitialized(&dst->size, allocator, dst->capacity, 8);  // src: GUESS (medium) slot index, 0xFFFFFFFF on failure
            allocator[0] = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
            if (newIndex != 0xFFFFFFFFu) {
                unsigned* dstElem = (unsigned*)(&((unsigned long long*)dst->data)[(size_t)newIndex]);  // src: GUESS (medium) destination slot
                dstElem[0] = *(unsigned*)elem;
                dstElem[1] = elem->unk04;
            }
        }
    }
    return 1;
}
