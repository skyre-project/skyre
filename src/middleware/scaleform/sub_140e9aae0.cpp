// name: GArrayPagedBase::allocatePage_140e9aae0  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page; a part of GEdgeAA's arrays)
// sub_140e9aae0: grow pointer array if idx >= cap, allocate node via singleton vtable, store at data[idx], ++count.
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
struct ArrObj {
    char pad[8];
    unsigned long long count;
    unsigned long long cap;
    void** data;
};
}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e9aae0(ArrObj* a, unsigned long long idx) {
    if (idx >= a->cap) {
        void* r;
        if (a->data) {
            r = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, a->data, 8 * a->cap + 0x80);
        } else {
            int v = 0x88;
            r = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a, 0x80, &v);
        }
        a->data = (void**)r;
        a->cap += 0x10;
    }
    int statId = 0x88;
    void* result = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, a, 0x100, &statId);
    a->data[idx] = result;
    a->count++;
    return result;
}
