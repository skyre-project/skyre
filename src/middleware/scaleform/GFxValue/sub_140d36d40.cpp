// name: GArrayDataBase<GFxFilterDesc, GAllocatorGH<GFxFilterDesc, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (called from a matched function 0.901; declared void GArrayDataBase<GFxFilterDesc,GAllocatorGH<GFxFilterDesc,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "skd_ints.h"
#include "types/Struct_140d7c720.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d36d40_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d36d40_v3;

namespace {
// Struct_140d36d40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d36d40_a1 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140d36d40_a1) == 0x18, "Struct_140d36d40_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d36d40(Struct_140d7c720* self, Struct_140d7c720* pheapAddr, u64 newCapacity) {
    Opaque_140d36d40_v3* unk00 = (Opaque_140d36d40_v3*)(self->filters);
    s64 unk10;
    if (!newCapacity) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
            self->filters = 0;
            self->filterCapacity = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & ~3ULL;
        if (unk00) {
            self->filters = (unsigned long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, unk00, 0x9C * unk10);
            self->filterCapacity = unk10;
            return;
        }
        int statId = 2;
        self->filters = (unsigned long long)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x9C * unk10, &statId);
    }
    self->filterCapacity = unk10;
}
