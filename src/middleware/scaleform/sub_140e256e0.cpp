// name: GFxConstShapeWithStyles::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxConstShapeWithStyles's vtable 141a3e758 in the GFx 3.3.94 library)
// sub_140e256e0: teardown of object (vtable 141a3e758 then 141a3e628); frees self if (flags & 1).
#include "types/GFxConstShapeWithStyles.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140e256e0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e256e0_a0_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_140e256e0_unk50_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e256e0_unk50_el {
    unsigned char unk00[0x20];  // 00
};
}

extern "C" void GFxFillStyle_dtor(void*);  // 140e03a50
extern "C" void GFxMeshCache_AddShapeToKillList(void*, void*);  // 140df1ac0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a3e758[];
extern "C" char DAT_141a3e628[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e256e0(GFxConstShapeWithStyles* self, char flags) {
    GFxConstShapeWithStyles* p = self;
    unsigned i = 0;
    (*(void**)p) = DAT_141a3e758;
    for (; i < p->FillStylesNum; ++i)
        GFxFillStyle_dtor((char*)ARRAY_ELEMENT(Struct_140e256e0_a0_el, (void*)p->pFillStyles, i));
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)p->pFillStyles);
    for (i = 0; i < p->LineStylesNum; ++i) {
        char* e = (char*)ARRAY_ELEMENT(Struct_140e256e0_unk50_el, (void*)p->pLineStyles, i);
        (*(void (**)(void*, int))(*(char**)e))(e, 0);
    }
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)p->pLineStyles);
    void* unk20 = p->pMeshCache;
    (*(void**)p) = GFxShapeBase_vftable;
    if (unk20)
        GFxMeshCache_AddShapeToKillList(unk20, self);
    void** unk30 = (void**)p->pPreTessMesh;
    p->pMeshCache = 0;
    if (unk30)
        (*(void (**)(void*, int))(*(char**)unk30))(unk30, 1);
    p->pPreTessMesh = 0;
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x78);
    }
    return self;
}
