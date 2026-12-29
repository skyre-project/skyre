// name: GFxMorphCharacterDef::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxMorphCharacterDef's vtable 141a3fed8 in the GFx 3.3.94 library)
// Scalar deleting destructor: releases members, vtable at +0, optional virtual 0x60 / sized free (flags bit 0/2).
#include "types/GMemoryHeap.h"
#include "types/GFxMorphCharacterDef.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a3fed8[];
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void crt_global_delete();  // 141177a80
extern "C" void GArray_GFxLineStyle_dtor_25150(void* p);  // 140e25150
extern "C" void GFxResource_Release_2b2b0(void* p);  // 140e2b2b0
extern "C" void GArray_GFxFillStyle_dtor_25070(void* p);  // 140e25070
extern "C" void GArrayDataBase_dtor_78250(void* p);  // 140e78250
extern "C" void GFxShapeWithStyles_dtor(void* p);  // 140e254e0

extern "C" void* sub_140e78340(GFxMorphCharacterDef* self, char flags /* src: GUESS (medium) */) {
    GFxMorphCharacterDef* p = self;
    *(char**)p = GFxMorphCharacterDef_vftable;
    GFxResource_Release_2b2b0(p->pShape2);
    GFxResource_Release_2b2b0(p->pShape1);
    GArrayDataBase_dtor_78250(&p->Paths);
    GArray_GFxLineStyle_dtor_25150(&p->Shape2LineStyles);
    GArray_GFxLineStyle_dtor_25150(&p->Shape1LineStyles);
    GArray_GFxFillStyle_dtor_25070(&p->Shape2FillStyles);
    GArray_GFxFillStyle_dtor_25070(&p->Shape1FillStyles);
    GFxShapeWithStyles_dtor(&p->Shape);
    *(char**)p = GFxResource_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x178);
    }
    return self;
}
