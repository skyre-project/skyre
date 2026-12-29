// name: GFxMorphCharacterDef::~GFxMorphCharacterDef  // src: GUESS (confidence: medium) (sets the vtable, drops cached meshes, styles and both shapes and sets the base vtable)
// sub_140e782c0: derived-class dtor body; sets vptrs, tears down members at +0xF8/+0xF0/+0x160/+0x148/+0x130/+0x118/+0x100/+0x20, then restores base vptr.
#include "types/GFxMorphCharacterDef.h"
#include "global_names.h"
extern "C" char DAT_141a3fed8[];
extern "C" char DAT_141a2b938[];
extern "C" void GFxResource_Release_2b2b0(void*);  // 140e2b2b0
extern "C" void GArrayDataBase_dtor_78250(void*);  // 140e78250
extern "C" void GArray_GFxLineStyle_dtor_25150(void*);  // 140e25150
extern "C" void GArray_GFxFillStyle_dtor_25070(void*);  // 140e25070
extern "C" void GFxShapeWithStyles_dtor(void*);  // 140e254e0

extern "C" void* sub_140e782c0(GFxMorphCharacterDef* self) {
    GFxMorphCharacterDef* p = self;
    *(void**)p = GFxMorphCharacterDef_vftable;
    GFxResource_Release_2b2b0(p->pShape2);
    GFxResource_Release_2b2b0(p->pShape1);
    GArrayDataBase_dtor_78250(&p->Paths);
    GArray_GFxLineStyle_dtor_25150(&p->Shape2LineStyles);
    GArray_GFxLineStyle_dtor_25150(&p->Shape1LineStyles);
    GArray_GFxFillStyle_dtor_25070(&p->Shape2FillStyles);
    GArray_GFxFillStyle_dtor_25070(&p->Shape1FillStyles);
    GFxShapeWithStyles_dtor(&p->Shape);
    *(void**)p = GFxResource_vftable;
    return GFxResource_vftable;
}
