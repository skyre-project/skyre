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
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e8edc0_a1) == 0x20, "Struct_140e8edc0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long sub_140e8edc0(Struct_140e8edc0_a1* array /* src: GUESS (medium) */, u64 a2) {
    s64 cap = array->unk10;
    int v8;
    s64 r;
    if (a2 >= cap) {
        Opaque_140e8edc0_old* old = (Opaque_140e8edc0_old*)array->unk18;
        if (old) {
            r = (unsigned long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, old, 8 * cap + 0x200);
        } else {
            v8 = 0x85;
            r = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, array, 0x200, &v8);
        }
        array->unk18 = r;
        array->unk10 += 0x40;
    }
    v8 = 0x85;
    r = (unsigned long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, array, 0x2000, &v8);
    ((unsigned long long*)array->unk18)[a2] = r;
    ++array->unk08;
    return r;
}
