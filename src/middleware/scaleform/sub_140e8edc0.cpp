// name: GArrayPagedBase<GPointType,10,64,GAllocatorPagedLH_POD<GPointType,133> >::allocatePage  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.908))
// sub_140e8edc0: grow pointer-array (cap +=0x40 on demand), allocate 0x2000 block into slot a2, ++count.
#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e8edc0_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e8edc0_old;

namespace {
// Struct_140e8edc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8edc0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    unsigned long long pages;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8edc0_a1) == 0x20, "Struct_140e8edc0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140e8edc0(Struct_140e8edc0_a1* array /* src: GUESS (medium) */, u64 page /* src: GUESS (medium) */) {
    s64 cap = array->capacity;
    int statId;
    s64 r;
    if (page >= cap) {
        Opaque_140e8edc0_old* old = (Opaque_140e8edc0_old*)array->pages;
        if (old) {
            r = (unsigned long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, old, 8 * cap + 0x200);
        } else {
            statId = 0x85;
            r = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, array, 0x200, &statId);
        }
        array->pages = r;
        array->capacity += 0x40;
    }
    statId = 0x85;
    r = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, array, 0x2000, &statId);
    ((unsigned long long*)array->pages)[page] = r;
    ++array->pageCount;
    return r;
}
