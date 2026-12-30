// name: GArrayPagedBase<GRefCountBaseGC<323>*>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a 0x2000-byte page)
// sub_140cf8d40: grow pointer table if needed, allocate 0x2000 block into slot a2, bump a1[1]
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cf8d40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf8d40_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long table;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf8d40_a1) == 0x20, "Struct_140cf8d40_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140cf8d40(Struct_140cf8d40_a1* self, unsigned long long page /* src: GUESS (medium) */) {
    int statId;
    unsigned long long r8 = self->unk10;
    if (page >= r8) {
        unsigned long long rdx = self->table;
        void* newTable;
        if (rdx) {
            newTable = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)rdx, 8 * r8 + 0x28);
        } else {
            statId = 2;
            newTable = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (unsigned long long*)self, 0x28, &statId);
        }
        if (!newTable)
            return 0;
        self->unk10 += 5;
        self->table = (unsigned long long)newTable;
    }
    statId = 2;
    ((void**)self->table)[page] = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (unsigned long long*)self, 0x2000, &statId);
    if (!((void**)self->table)[page])
        return 0;
    ++self->unk08;
    return 1;
}
