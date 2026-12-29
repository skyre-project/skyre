// name: GFxMorphCharacterDef::GFxMorphCharacterDef  // src: SCALEFORM_SDK (called from a matched function 0.848; declared GFxMorphCharacterDef::GFxMorphCharacterDef(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs object at a1: vtables, fields, sub-object at +0x20, zeroed tail, two 0x48-byte allocations stored at +0xF0/+0xF8.
#include "types/GMemoryHeap.h"
#include "types/GFxMorphCharacterDef.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e78050_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e78050_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_140e78050_p) == 0x48, "Struct_140e78050_p layout");
}
extern "C" char DAT_141a2b938[];
extern "C" char DAT_141a2e078[];
extern "C" char DAT_141a3fed8[];
extern "C" char DAT_141a3e130[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxShapeWithStyles_ctor_249e0(void* self, unsigned int v);  // 140e249e0
extern "C" void GFxShapeBase_ctor(void* self);  // 140e24930

extern "C" GFxMorphCharacterDef* sub_140e78050(GFxMorphCharacterDef* self) {
    *(void**)self = GFxResource_vftable;
    self->RefCount = 1;
    self->pLib = 0;
    self->Id = 0x40000;
    *(void**)self = DAT_141a2e078;
    GFxShapeWithStyles_ctor_249e0(&self->Shape, 0x1ff0);
    int allocInfo = 0x102;
    *(void**)self = GFxMorphCharacterDef_vftable;
    self->Shape1FillStyles = 0;
    self->Shape1FillStyles_Size = 0;
    self->Shape1FillStyles_Policy_Capacity = 0;
    self->Shape2FillStyles = 0;
    self->Shape2FillStyles_Size = 0;
    self->Shape2FillStyles_Policy_Capacity = 0;
    self->Shape1LineStyles = 0;
    self->Shape1LineStyles_Size = 0;
    self->Shape1LineStyles_Policy_Capacity = 0;
    self->Shape2LineStyles = 0;
    self->Shape2LineStyles_Size = 0;
    self->Shape2LineStyles_Policy_Capacity = 0;
    self->Paths = 0;
    self->Paths_Size = 0;
    self->Paths_Policy_Capacity = 0;
    Struct_140e78050_p* p = (Struct_140e78050_p*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x48, &allocInfo);
    if (p) {
        GFxShapeBase_ctor(p);
        p->unk00 = DAT_141a3e130;
        p->unk40 = 0;
    } else {
        p = 0;
    }
    *(void**)&self->pShape1 = p;
    int v8 = 0x102;
    Struct_140e78050_p* q = (Struct_140e78050_p*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x48, &v8);
    if (q) {
        GFxShapeBase_ctor(q);
        q->unk00 = DAT_141a3e130;
        q->unk40 = 0;
        *(void**)&self->pShape2 = q;
    } else {
        self->pShape2 = 0;
    }
    return self;
}
