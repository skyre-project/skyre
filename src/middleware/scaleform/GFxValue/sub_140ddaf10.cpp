// name: GArrayDataBase<GASActionBufferData *,GAllocatorLH<GASActionBufferData *,258>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.967))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ddaf10: cloned from sub_140e0a280 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ddaf10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddaf10_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140ddaf10_a1) == 0x18, "Struct_140ddaf10_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ddaf10(Struct_140ddaf10_a1* self, __int64 pheapAddr, __int64 newCapacity) {
    __int64 unk00 = self->unk00;
    unsigned __int64 unk10;
    if (newCapacity == 0) {
        unk10 = 0;
        if (unk00) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(unk00));
            self->unk00 = 0;
            self->unk10 = 0;
            return;
        }
    } else {
        unk10 = (newCapacity + 3) & 0xFFFFFFFFFFFFFFFCULL;
        __int64 byteCount = 8 * unk10;
        if (unk00) {
            self->unk00 = (__int64)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)unk00, byteCount);
            self->unk10 = unk10;
            return;
        }
        int statId = 0x102;
        self->unk00 = (__int64)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (const void*)pheapAddr, byteCount, &statId);
    }
    self->unk10 = unk10;
}
