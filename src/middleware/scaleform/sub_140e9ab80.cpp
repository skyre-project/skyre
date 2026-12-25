// name: GArrayPagedBase::allocatePage_140e9ab80  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page; a part of GEdgeAA's arrays)
// sub_140e9ab80: grow pointer array (cap += 0x10 on demand), allocate 0x100-byte entry into slot idx, ++count.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
namespace {
struct ArrObj {
    void* pad;
    unsigned long long count;
    unsigned long long cap;
    void** data;
};

extern "C" GMemoryHeap* DAT_143275ae0;

}  // namespace
extern "C" void* sub_140e9ab80(ArrObj* a, unsigned long long idx) {
    if (idx >= a->cap) {
        void* d = a->data;
        void* rax;
        if (d) {
            rax = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, d, 0x80 + a->cap * 8);
        } else {
            int sz = 0x88;
            rax = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a, 0x80, &sz);
        }
        a->data = (void**)rax;
        a->cap += 0x10;
    }
    int sz2 = 0x88;
    void* r = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a, 0x100, &sz2);
    a->data[idx] = r;
    a->count++;
    return r;
}
