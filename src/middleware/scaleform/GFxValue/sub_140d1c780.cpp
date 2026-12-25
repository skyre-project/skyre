// name: GArrayDataCC<GASString,GAllocatorLH<GASString,323>,GArrayDefaultPolicy>::~GArrayDataCC<GASString,GAllocatorLH<GASString,323>,GArrayDefaultPolicy>  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.709))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d1c780_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c780_o {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c780_o) == 0x18, "Struct_140d1c780_o layout");
}

namespace {
// Struct_140d1c780_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1c780_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140d1c780_a1) == 0x10, "Struct_140d1c780_a1 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d1c780(Struct_140d1c780_a1* self) {
    long long unk08 = (long long)self->unk08;
    void** i = (void**)self->unk00 + (unk08 - 1);
    for (; unk08; --unk08) {
        Struct_140d1c780_o* o = (Struct_140d1c780_o*)*i;
        if (--o->unk10 == 0)
            GASStringNode_ReleaseNode((Obj*)o);
        i--;
    }
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, self->unk00);
}
