// name: BSTArray<FR2Vect3TC<float>,BSScrapArrayAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@V?$FR2Vect3TC@M@@VBSScrapArrayAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "skd_ints.h"

namespace {
// Struct_1415a6a00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415a6a00_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1415a6a00_p) == 0xC, "Struct_1415a6a00_p layout");
}
// sub_1415a6a00: cloned from sub_141593c70 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1415a6a00: BSTArray<12-byte elem>::resize(newSize): grow capacity if needed, zero-fill new tail, set size; returns success.
extern "C" bool BSScrapArrayAllocator_Allocate(void* arr, int cap, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* arr, unsigned int cap, unsigned int oldSize, unsigned int gap, unsigned int copyBackCount, unsigned int elemSize);  // 140ce10a0
extern "C" void ZeroElem12Range(void* arr, unsigned from, unsigned count);  // 1415a6600

namespace {
struct Arr12 {
    void* vt;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}

extern "C" bool sub_1415a6a00(Arr12* arr /* src: GUESS (high) */, unsigned newSize /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    unsigned oldSize = arr->size;  // src: GUESS (high)
    if (newSize && newSize != oldSize) {
        unsigned cap = arr->cap;  // src: GUESS (high)
        if (newSize > cap) {
            if (cap)
                ok = BSScrapArrayAllocator_Reallocate(arr, newSize, oldSize, 0, 0, 12);
            else
                ok = BSScrapArrayAllocator_Allocate(arr, newSize, 12);
            if (!ok)
                return ok;
            ZeroElem12Range(arr, arr->size, newSize - arr->size);
        } else if (newSize >= oldSize) {
            // zero-fill the new tail, 12 bytes per element
            Struct_1415a6a00_p* p = (Struct_1415a6a00_p*)(arr->data + 12ull * oldSize);  // src: GUESS (medium)
            u64 cnt = newSize - oldSize;  // src: GUESS (medium)
            if (newSize != oldSize) {
                do {
                    *(unsigned long long*)p = 0;
                    p->unk08 = 0;
                    ++p;
                    --cnt;
                } while (cnt);
            }
        }
    }
    arr->size = newSize;
    return ok;
}
