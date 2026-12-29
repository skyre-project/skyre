// name: GArrayPagedBase<GRectPacker::NodeType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Arr {
    unsigned long long pad;
    unsigned long long count;
    unsigned long long cap;
    void** data;
};
}

// Growable pointer-array slot store: grow backing array if idx >= cap, then data[idx] = alloc(0x1c00); ++count.
extern "C" void* sub_140e84b30(Arr* a1, unsigned long long page /* src: GUESS (low) */) {
    unsigned long long v2 = a1->cap;
    int v;
    void* rax;
    if (page >= v2) {
        void* rdx = a1->data;
        if (rdx) {
            rax = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, rdx, 8 * v2 + 0x200);
        } else {
            v = 2;
            rax = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a1, 0x200, &v);
        }
        a1->data = (void**)rax;
        a1->cap += 0x40;
    }
    v = 2;
    void* result = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a1, 0x1c00, &v);
    a1->data[page] = result;
    ++a1->count;
    return result;
}
