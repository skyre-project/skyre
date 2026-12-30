// name: GConstructorMov<GFxButtonAction>::DestructArray  // src: GUESS (confidence: high) (destroys n button actions of 0x20 bytes backwards; the ButtonActions array of the button definition uses it)
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GArrayDataBase_Reserve_daf10(void* a, void* b, int c);  // 140ddaf10
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
struct Rec {
    void** data;
    unsigned long long count;
    unsigned long long cap;
    unsigned long long pad;
};
}
// Releases an array of 0x20-byte records (element lists + buffer) in reverse order.
extern "C" void sub_140dd70b0(void* recordBase /* src: GUESS (medium) */, unsigned long long recordCount /* src: GUESS (medium) */) {
    if (!recordCount) return;
    unsigned long long n = recordCount;
    Rec* p = (Rec*)((char*)recordBase + (recordCount << 5) - 0x18);
    do {
        unsigned long long cnt = p->count;
        unsigned long long i = 0;
        if (cnt) {
            do {
                RefCountImpl_Release(p->data[i++]);
            } while (i < cnt);
            cnt = p->count;
        }
        unsigned long long cap = p->cap;
        if (cnt) {
            if (cap & ~1ull) {
                if (p->data) {
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p->data);
                    p->data = 0;
                }
                p->cap = 0;
            }
        } else if (!cap) {
            GArrayDataBase_Reserve_daf10(p, p, 0);
        }
        p->count = 0;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p->data);
        p = (Rec*)((char*)p - 0x20);
        --n;
    } while (n);
}
