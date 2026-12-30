// name: hkpEndOfStepCallbackUtil_FlushEntries  // src: GUESS (confidence: low) (takes 0x18-byte entries off the array at +0x28 until it is empty, then frees the temporary block)
// sub_140b80320: drain-and-release loop over a 0x18-stride entry array owned by a1 (+0x28), then slot-4 call on the global.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b80320_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b80320_unk10 {
    unsigned char _pad_0[0xF4];
    int unkF4;  // F4
};
static_assert(sizeof(Struct_140b80320_unk10) == 0xF8, "Struct_140b80320_unk10 layout");
}

namespace {
// Struct_140b80320_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b80320_a1 {
    unsigned char _pad_0[0x10];
    Struct_140b80320_unk10* unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned char pendingPairs[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int pendingCount;                          // 30  src: GUESS (medium)
    int capacityAndFlags;                          // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b80320_a1) == 0x38, "Struct_140b80320_a1 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_lockAll();  // 140aa2af0
extern "C" void hkReferencedObject_unlockAll(void);  // 140aa2b50
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void sub_140b80a00(char* a, char* b);
extern "C" void hkAlgorithm_quickSortRecursive_Struct_entry(void* p, unsigned lo, unsigned hi, void (*fn)(void));  // 140b80790
extern "C" void sub_140b804c0(void);
extern "C" void RefCountedObject_Release(void* p);  // 140aa2890

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b80320(Struct_140b80320_a1* pending /* src: GUESS (medium) */) {
    struct Hold {
        void** p;
        int n;
        int cap;
    } h;
    h.p = nullptr;
    h.n = 0;
    h.cap = 0x80000000;
    while (pending->pendingCount) {
        h.p = nullptr;
        h.n = 0;
        h.cap = 0x80000000;
        sub_140b80a00((char*)&h, (char*)&pending->pendingPairs);
        pending->unk10->unkF4 = 0;
        int cnt = pending->capacityAndFlags & 0x3fffffff;
        if (cnt < 0x10) {
            int newCap = 0x10;
            if (cnt * 2 > 0x10)
                newCap = cnt * 2;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&pending->pendingPairs, newCap, 0x18);
        }
        int n = h.n;
        void** arr = h.p;
        if (n > 1)
            hkAlgorithm_quickSortRecursive_Struct_entry(arr, 0, n - 1, sub_140b804c0);
        if (n > 0) {
            char* b = (char*)arr;
            long long i = n;
            do {
                short w = 0x100;
                void* obj = ((void**)b)[1];
                (*(void (**)(void*, void*, short*))(*(char**)obj + 0x18))(obj, ((void**)b)[0], &w);
                b += 0x18;
                --i;
            } while (i);
        }
        hkReferencedObject_lockAll();
        if (n > 0) {
            char* b = (char*)arr;
            long long i = n;
            do {
                void* x = ((void**)b)[1];
                RefCountedObject_Release(((void**)b)[0]);
                RefCountedObject_Release(x);
                b += 0x18;
                --i;
            } while (i);
        }
        hkReferencedObject_unlockAll();
        h.n = 0;
        if (h.cap >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(h.p, (unsigned)(h.cap & 0x3fffffff) * 0x18u);
        h.p = nullptr;
        h.cap = 0x80000000;
    }
}
