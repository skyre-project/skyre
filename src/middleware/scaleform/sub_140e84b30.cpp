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
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e84b30(Arr* pageArray /* src: GUESS (medium) */, unsigned long long page /* src: GUESS (low) */) {
    unsigned long long capacity = pageArray->cap;
    int v;
    void* rax;
    if (page >= capacity) {
        void* rdx = pageArray->data;
        if (rdx) {
            rax = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, rdx, 8 * capacity + 0x200);
        } else {
            v = 2;
            rax = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pageArray, 0x200, &v);
        }
        pageArray->data = (void**)rax;
        pageArray->cap += 0x40;
    }
    v = 2;
    void* result = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, pageArray, 0x1c00, &v);
    pageArray->data[page] = result;
    ++pageArray->count;
    return result;
}
