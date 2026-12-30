// name: BSScrapArray_AssignU32  // src: GUESS (confidence: medium) (copies a u32 array into a scrap array, resizing via BSScrapArray::Init/Grow and ReserveSlot)
// sub_140764e00: assigns the u32 array a1 {data +0, cap +8, size +0x10} into the scrap array a2 {allocator +0, data +8,
// cap +0x10, size +0x18}. If a2 already holds at least as many elements it overwrites then resizes (zero-filling growth,
// growing storage through sub_140ce1010/sub_140ce10a0); otherwise it reserves (sub_140ce0c10 via the scrap-allocator
// functor {vtbl_1417efb40, a2}), overwrites the existing slots and appends the rest through sub_140ce0a20. Returns 0
// only when the reserve fails; a failed grow in the first branch still returns 1 (retail quirk).
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_140764e00_dstArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140764e00_dstArr {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140764e00_dstArr) == 0x20, "Struct_140764e00_dstArr layout");
}
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* functor, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char vtbl_1417efb40[];

extern "C" char sub_140764e00(clib::BSTArray<void>* srcArr /* src: GUESS (medium) */, Struct_140764e00_dstArr* dstArr /* src: GUESS (medium) */) {
    unsigned* dstSizePtr = (unsigned*)&dstArr->count;  // src: GUESS (medium)
    unsigned srcCount = srcArr->size;  // src: GUESS (medium)
    if (*dstSizePtr >= srcCount) {
        unsigned* src = 0;  // src: GUESS (medium)
        unsigned* end = 0;  // src: GUESS (medium)
        if (srcCount) {
            src = (unsigned int*)srcArr->data;
            end = src + srcCount;
        }
        unsigned long long cnt = ((unsigned long long)((char*)end - (char*)src) + 3) >> 2;  // src: GUESS (medium)
        if (src > end) cnt = 0;
        unsigned di = 0;  // src: GUESS (medium)
        for (u64 k = 0; k != cnt; ++k)  // src: GUESS (low)
            (((unsigned int*)dstArr->entries))[di++] = *src++;
        srcCount = srcArr->size;
        if (srcCount) {
            unsigned dstSize = *dstSizePtr;  // src: GUESS (medium)
            if (srcCount != dstSize) {
                unsigned dstCap = dstArr->capacity;  // src: GUESS (medium)
                unsigned long long from;  // src: GUESS (medium)
                unsigned cntz;  // src: GUESS (medium)
                bool nz;  // src: GUESS (medium)
                if (srcCount <= dstCap) {
                    if (srcCount < dstSize) goto done;
                    nz = (srcCount != dstSize);
                    cntz = srcCount - dstSize;
                    from = dstSize;
                } else {
                    bool ok;  // src: GUESS (medium)
                    if (dstCap)
                        ok = BSScrapArrayAllocator_Reallocate(dstArr, srcCount, dstSize, 0, 0, 4);
                    else
                        ok = BSScrapArrayAllocator_Allocate(dstArr, srcCount, 4);
                    if (!ok) return 1;
                    from = *dstSizePtr;
                    nz = (srcCount != (unsigned)from);
                    cntz = srcCount - (unsigned)from;
                }
                if (nz) {
                    unsigned* z = (unsigned int*)dstArr->entries + from;  // src: GUESS (medium)
                    for (u64 i = cntz; i; --i) *z++ = 0;  // src: GUESS (low)
                }
            }
        }
    done:
        *dstSizePtr = srcCount;
        return 1;
    }

    unsigned dstCap = dstArr->capacity;  // src: GUESS (medium)
    void* functor[2];  // src: GUESS (medium) scrap-allocator functor {vtbl, dstArr}
    if (dstCap < srcCount) {
        functor[0] = vtbl_1417efb40;
        functor[1] = dstArr;
        unsigned char r = BSTArrayBase_SetAllocSize(dstSizePtr, functor, dstCap, srcCount, 4);  // src: GUESS (medium)
        if (!r) return 0;
    }
    unsigned size = *dstSizePtr;  // src: GUESS (medium)
    unsigned si = 0;  // src: GUESS (medium)
    unsigned cnt = srcArr->size;  // src: GUESS (medium)
    if (!cnt) return 1;
    unsigned* p = (unsigned int*)srcArr->data;  // src: GUESS (medium)
    unsigned* pe = p + cnt;  // src: GUESS (medium)
    if (p == pe) return 1;
    do {
        u64 idx;  // src: GUESS (low)
        if (si >= size) {
            functor[0] = vtbl_1417efb40;
            functor[1] = dstArr;
            unsigned r = BSTArrayBase_AddUninitialized(dstSizePtr, functor, dstArr->capacity, 4);  // src: GUESS (medium)
            if (r == 0xFFFFFFFFu) {
                ++p;
                continue;
            }
            idx = r;
        } else {
            idx = si++;
        }
        (((unsigned int*)dstArr->entries))[idx] = *p;
        ++p;
    } while (p != pe);
    return 1;
}
