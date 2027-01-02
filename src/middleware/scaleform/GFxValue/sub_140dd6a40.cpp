// name: GFxButtonCharacterDef::~GFxButtonCharacterDef  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.610))
// sub_140dd6a40: vtable-setting teardown; two vcalls on DAT_143275ae0, helpers, final vptr returned.
#include "types/GMemoryHeap.h"
#include "types/GFxButtonCharacterDef.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dd6a40_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxButtonCharacterDef at the same offsets
}
extern "C" char DAT_141a38cb0[];
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GConstructorMov_GFxButtonAction_DestructArray(void*, void*);  // 140dd70b0
extern "C" void GArrayDataBase_dtor_d6910(void*);  // 140dd6910

extern "C" void* sub_140dd6a40(GFxButtonCharacterDef* p) {
    p->vtbl = (const GFxButtonCharacterDef_vtbl *)DAT_141a38cb0;
    GMemoryHeap* g = GMemory_pGlobalHeap;
    g->vtbl->Free(g, p->pScale9Grid);
    GConstructorMov_GFxButtonAction_DestructArray(p->ButtonActions_Data, p->ButtonActions_Size);
    g = GMemory_pGlobalHeap;
    g->vtbl->Free(g, p->ButtonActions_Data);
    GArrayDataBase_dtor_d6910(&p->unk28);
    p->vtbl = (const GFxButtonCharacterDef_vtbl *)GFxResource_vftable;
    return GFxResource_vftable;
}
