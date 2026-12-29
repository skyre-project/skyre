// name: GFxButtonCharacterDef::~GFxButtonCharacterDef  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.610))
// sub_140dd6a40: vtable-setting teardown; two vcalls on DAT_143275ae0, helpers, final vptr returned.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dd6a40_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd6a40_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    void* unk40;                        // 40
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140dd6a40_p) == 0x60, "Struct_140dd6a40_p layout");
}
extern "C" char DAT_141a38cb0[];
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GConstructorMov_GFxButtonAction_DestructArray(void*, void*);  // 140dd70b0
extern "C" void GArrayDataBase_dtor_d6910(void*);  // 140dd6910

extern "C" void* sub_140dd6a40(Struct_140dd6a40_p* p) {
    p->unk00 = DAT_141a38cb0;
    GMemoryHeap* g = GMemory_pGlobalHeap;
    g->vtbl->Free(g, p->unk58);
    GConstructorMov_GFxButtonAction_DestructArray(p->unk40, p->unk48);
    g = GMemory_pGlobalHeap;
    g->vtbl->Free(g, p->unk40);
    GArrayDataBase_dtor_d6910(&p->unk28);
    p->unk00 = GFxResource_vftable;
    return GFxResource_vftable;
}
