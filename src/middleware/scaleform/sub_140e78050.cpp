// name: GFxMorphCharacterDef::GFxMorphCharacterDef  // src: SCALEFORM_SDK (called from a matched function 0.848; declared GFxMorphCharacterDef::GFxMorphCharacterDef(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs object at a1: vtables, fields, sub-object at +0x20, zeroed tail, two 0x48-byte allocations stored at +0xF0/+0xF8.
#include "types/GMemoryHeap.h"
#include "types/GFxMorphCharacterDef.h"
#include "types/GFxConstShapeNoStyles.h"
#include "global_names.h"  // global names

// GFxShapeBase in sub_140e78050: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" char DAT_141a2b938[];
extern "C" char DAT_141a2e078[];
extern "C" char DAT_141a3fed8[];
extern "C" char DAT_141a3e130[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxShapeWithStyles_ctor_249e0(void* self, unsigned int v);  // 140e249e0
extern "C" void GFxShapeBase_ctor(void* self);  // 140e24930

// locals: src: GUESS (confidence: medium) (named from their use)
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
    GFxConstShapeNoStyles* p = (GFxConstShapeNoStyles*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x48, &allocInfo);
    if (p) {
        GFxShapeBase_ctor(p);
        p->__vftable = DAT_141a3e130;
        p->pPaths = 0;
    } else {
        p = 0;
    }
    self->pShape1 = p;
    int statId = 0x102;
    GFxConstShapeNoStyles* q = (GFxConstShapeNoStyles*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x48, &statId);
    if (q) {
        GFxShapeBase_ctor(q);
        q->__vftable = DAT_141a3e130;
        q->pPaths = 0;
        self->pShape2 = q;
    } else {
        self->pShape2 = 0;
    }
    return self;
}
