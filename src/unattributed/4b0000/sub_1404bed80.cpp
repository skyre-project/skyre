// name: CopyUInt16Array  // src: GUESS (confidence: medium) (copies 2-byte elements src->dst, grows dst via scrap-array allocator callees)
#include "skd_ints.h"
#include "global_names.h"  // global names
// Copies a 16-bit element array a1 -> a2, growing a2 via scrap-array allocator callees; returns 1 (or the failed grow result).
struct Arr {
    char _0[8];
    unsigned short* data;
    unsigned cap;
    char _14[4];
    unsigned count;
};
struct ScrapArr;
struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0

namespace {
struct Fn {
    void** vt;
    Arr* arr;
    Fn(void** v, Arr* a) : vt(v), arr(a) {}
    ~Fn() { vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" char sub_1404bed80(Arr* src /* src: GUESS (high) */, Arr* dst /* src: GUESS (high) */) {
    unsigned srcCount = src->count;  // src: GUESS (high)
    if (dst->count >= srcCount) {
        unsigned copied = 0;  // src: GUESS (medium)
        char* srcPtr;  // src: GUESS (medium)
        char* srcEnd;  // src: GUESS (medium)
        if (srcCount) {
            srcPtr = (char*)src->data;
            srcEnd = srcPtr + 2 * srcCount;
        } else {
            srcPtr = 0;
            srcEnd = 0;
        }
        u64 iter = 0;  // src: GUESS (medium)
        unsigned long long n = (unsigned long long)(srcEnd - srcPtr + 1) >> 1;  // src: GUESS (medium)
        if (srcPtr > srcEnd)
            n = 0;
        if (n) {
            do {
                dst->data[copied++] = *(unsigned short*)srcPtr;
                srcPtr += 2;
                ++iter;
            } while (iter != n);
            srcCount = src->count;
        }
        unsigned dstCount;  // src: GUESS (medium)
        unsigned dstCap;  // src: GUESS (medium)
        bool grown;  // src: GUESS (medium)
        if (!srcCount || (dstCount = dst->count, srcCount == dstCount) || (dstCap = dst->cap, srcCount <= dstCap) ||
            (dstCap ? (grown = BSScrapArrayAllocator_Reallocate(dst, srcCount, dstCount, 0, 0, 2))
                    : (grown = BSScrapArrayAllocator_Allocate(dst, srcCount, 2)),
             grown)) {
            dst->count = srcCount;
        }
        return 1;
    }

    unsigned oldCap = dst->cap;  // src: GUESS (medium)
    char result = 0;
    if (oldCap < srcCount) {
        Fn f((void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, dst);
        result = BSTArrayBase_SetAllocSize(&dst->count, &f, oldCap, srcCount, 2);
        if (!result)
            return result;
    }

    unsigned curCount = dst->count;  // src: GUESS (medium)
    unsigned outIdx = 0;  // src: GUESS (medium)
    unsigned srcCount2 = src->count;  // src: GUESS (medium)
    if (srcCount2) {
        unsigned short* p = src->data;  // src: GUESS (medium)
        unsigned short* end = p + srcCount2;  // src: GUESS (medium)
        for (; p != end; ++p) {
            if (outIdx >= curCount) {
                unsigned slot;  // src: GUESS (medium)
                {
                    Fn f((void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, dst);
                    slot = BSTArrayBase_AddUninitialized(&dst->count, &f, dst->cap, 2);
                }
                if (slot != 0xFFFFFFFFu)
                    dst->data[slot] = *p;
            } else {
                dst->data[outIdx++] = *p;
            }
        }
    }
    return 1;
}
