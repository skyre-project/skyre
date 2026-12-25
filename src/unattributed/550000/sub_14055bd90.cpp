// name: BSTArray::CopyAssign  // src: GUESS (confidence: medium) (copy loop over 16-byte elements, grow helpers)
// BSTArray copy-assign: copy array srcArray into dstArray (grow dstArray as needed), returns success.
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14055bd90_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055bd90_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14055bd90_data_el) == 0x10, "Struct_14055bd90_data_el layout");
}

// Opaque_14055bd90_dstArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055bd90_dstArray;

// Opaque_14055bd90_srcArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055bd90_srcArray;

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" char sub_14055bd90(clib::BSTArray<void>* srcHdr /* src: GUESS (medium) array header of source */, Opaque_14055bd90_dstArray* dstArray /* src: GUESS (medium) */) {
    clib::BSTArray<void>* dstHdr = (clib::BSTArray<void>*)dstArray;  // src: GUESS (medium) array header of destination
    unsigned srcCount;  // src: GUESS (medium) element count of source
    unsigned copied;  // src: GUESS (medium) loop index for in-place copy
    unsigned dstCount;  // src: GUESS (medium) element count of destination
    unsigned dstCap;  // src: GUESS (medium) capacity of destination
    unsigned dstCapAlt;  // src: GUESS (low) capacity of destination (second path)
    unsigned idx;  // src: GUESS (medium) loop index while appending
    unsigned srcCount2;  // src: GUESS (medium) element count of source (second path)
    unsigned slot;  // src: GUESS (low) slot returned by grow helper
    unsigned dstCount2;  // src: GUESS (medium) element count of destination (second path)
    char* srcCur;  // src: GUESS (medium) source element cursor
    char* srcEnd;  // src: GUESS (medium) source element end
    char* srcCur2;  // src: GUESS (medium) source element cursor (second path)
    char* srcEnd2;  // src: GUESS (medium) source element end (second path)
    bool grown;  // src: GUESS (medium) grow helper success
    char result;  // src: GUESS (medium) result of allocation attempt
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {allocFunctor +0x0, allocOwner +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v19[0x8 + 0x10];
    using slf_v19_t0 = void**;
    slf_v19_t0& allocFunctor = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x8 + 0x0);  // src: GUESS (low) allocator functor slot
    static_assert(sizeof(slf_v19_t0) <= 0x8, "splitlocal_fix: allocFunctor overruns its retail slot");
    using slf_v19_t1 = void*;
    slf_v19_t1& allocOwner = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x8 + 0x8);  // src: GUESS (low) array passed to allocator
    static_assert(sizeof(slf_v19_t1) <= 0x8, "splitlocal_fix: allocOwner overruns its retail slot");

    srcCount = srcHdr->size;
    if (dstHdr->size >= srcCount) {
        copied = 0;
        if (srcCount == 0)
            goto L13;
        srcCur = (char*)srcHdr->data;
        srcEnd = (char*)((Struct_14055bd90_data_el*)srcHdr->data)[(size_t)srcCount].unk00;
        if (srcCur != srcEnd) {
            do {
                _mm_storeu_ps((float*)((Struct_14055bd90_data_el*)dstHdr->data)[(size_t)copied].unk00, _mm_loadu_ps((float*)srcCur));
                copied++;
                srcCur += 16;
            } while (srcCur != srcEnd);
            srcCount = srcHdr->size;
        }
        if (srcCount == 0)
            goto L13;
        dstCount = dstHdr->size;
        if (srcCount == dstCount)
            goto L13;
        dstCap = dstHdr->capacity;
        if (srcCount <= dstCap)
            goto L13;
        if (dstCap)
            grown = BSTArrayHeapAllocator_Reallocate(dstHdr, srcCount, dstCount, 0, 0, 0x10);
        else
            grown = BSTArrayHeapAllocator_Allocate(dstHdr, srcCount, 0x10);
        if (grown)
            goto L13;
        return 1;
    L13:
        dstHdr->size = srcCount;
        return 1;
    }

    dstCapAlt = dstHdr->capacity;
    if (dstCapAlt >= srcCount || (allocFunctor = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable,
                                  allocOwner = dstArray,
                                  (result = BSTArrayBase_SetAllocSize(&dstHdr->size, &allocFunctor, dstCapAlt, srcCount, 0x10)) != 0)) {
        dstCount2 = dstHdr->size;
        idx = 0;
        srcCount2 = srcHdr->size;
        if (srcCount2) {
            srcCur2 = (char*)srcHdr->data;
            srcEnd2 = (char*)((Struct_14055bd90_data_el*)srcHdr->data)[(size_t)srcCount2].unk00;
            if (srcCur2 != srcEnd2) {
                do {
                    if (idx >= dstCount2) {
                        allocFunctor = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        allocOwner = dstArray;
                        slot = BSTArrayBase_AddUninitialized(&dstHdr->size, &allocFunctor, dstHdr->capacity, 0x10);
                        allocFunctor = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
                        if (slot != 0xFFFFFFFF)
                            _mm_storeu_ps((float*)((Struct_14055bd90_data_el*)dstHdr->data)[(size_t)slot].unk00, _mm_loadu_ps((float*)srcCur2));
                    } else {
                        _mm_storeu_ps((float*)((Struct_14055bd90_data_el*)dstHdr->data)[(size_t)idx].unk00, _mm_loadu_ps((float*)srcCur2));
                        idx++;
                    }
                    srcCur2 += 16;
                } while (srcCur2 != srcEnd2);
            }
        }
        return 1;
    }
    return result;
}
