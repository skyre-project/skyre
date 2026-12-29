// name: BSTArray<BSPathingLocation,BSTArrayHeapAllocator>::CopyTo<BSPathingLocation,BSTArrayHeapAllocator>  // src: FO4_PDB (BSTArray<BSPathingLocation,BSTArrayHeapAllocator>::CopyTo<BSPathingLocation,BSTArrayHeapAllocator>, grow rv6 G1)
// sub_1404f3370: copy-assign 0x30-byte array elements from a1 into a2, growing a2 if needed
#include "types/_nested.h"
#include <string.h>
#include "global_names.h"  // global names

// Opaque_1404f3370_dstElem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f3370_dstElem;

// Opaque_1404f3370_dstElem2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f3370_dstElem2;

struct Rec;
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" unsigned int BSTArray_BSPathingLocation_BSTArrayHeapAllocator_Add(void* a, void* b);  // 1404f3910
extern "C" bool BSTArray_BSPathingLocation_BSTArrayHeapAllocator_SetSize(void* a, unsigned int n);  // 1404f3df0
extern "C" char DAT_1417e16e8[];

extern "C" char sub_1404f3370(clib::BSTArray<void>* src /* src: GUESS (medium) */, clib::BSTArray<void>* arDestArray /* name src: FO4_PDB */) {
    unsigned count = src->size;  // src: GUESS (medium)
    if (arDestArray->size >= count) {
        unsigned copied = 0;  // src: GUESS (medium)
        if (count) {
            char* srcCur = (char*)src->data;  // src: GUESS (medium)
            char* srcEnd = srcCur + 0x30 * (size_t)count;  // src: GUESS (medium)
            if ((char*)src->data != srcEnd) {
                do {
                    Opaque_1404f3370_dstElem* dstElem = (Opaque_1404f3370_dstElem*)(*(char**)arDestArray + 0x30 * (size_t)copied);  // src: GUESS (medium)
                    copied = copied + 1;
                    BSPathingLocation_assign(dstElem, srcCur);
                    srcCur += 0x30;
                } while (srcCur != srcEnd);
            }
        }
        BSTArray_BSPathingLocation_BSTArrayHeapAllocator_SetSize(arDestArray, src->size);
        return 1;
    }
    unsigned capacity = arDestArray->capacity;  // src: GUESS (medium)
    char result;  // src: GUESS (medium)
    bool ok = capacity >= count;  // src: GUESS (medium)
    if (!ok) {
        void* allocArgs[6];  // src: GUESS (medium)
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = arDestArray;
        result = BSTArrayBase_SetAllocSize((char*)arDestArray + 0x10, allocArgs, capacity, count, 0x30);
        ok = result != 0;
    }
    if (ok) {
        unsigned size = arDestArray->size;  // src: GUESS (medium)
        unsigned index = 0;  // src: GUESS (medium)
        unsigned srcCount = src->size;  // src: GUESS (medium)
        if (srcCount) {
            char* srcCur2 = (char*)src->data;  // src: GUESS (medium)
            char* srcEnd2 = srcCur2 + 0x30 * (size_t)srcCount;  // src: GUESS (medium)
            if ((char*)src->data != srcEnd2) {
                do {
                    if (index >= size) {
                        BSTArray_BSPathingLocation_BSTArrayHeapAllocator_Add(arDestArray, srcCur2);
                    } else {
                        Opaque_1404f3370_dstElem2* dstElem2 = (Opaque_1404f3370_dstElem2*)(*(char**)arDestArray + 0x30 * (size_t)index);  // src: GUESS (medium)
                        index = index + 1;
                        BSPathingLocation_assign(dstElem2, srcCur2);
                    }
                    srcCur2 += 0x30;
                } while (srcCur2 != srcEnd2);
            }
        }
        return 1;
    }
    return result;
}
