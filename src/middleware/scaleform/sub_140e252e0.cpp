// name: GFxConstShapeWithStyles::~GFxConstShapeWithStyles  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.773, 2 matched callees agree; declared GFxConstShapeWithStyles::~GFxConstShapeWithStyles(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxConstShapeWithStyles.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_GFxConstShapeWithStyles_pLineStyles_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GFxConstShapeWithStyles_pLineStyles_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140e252e0_unk48_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e252e0_unk48_el {
    unsigned char fillStyle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_140e252e0_unk48_el) == 0x38, "Struct_140e252e0_unk48_el layout");
}

namespace {
// Struct_140e252e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e252e0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
    unsigned char _pad_38[0x10];
    void* unk48;                        // 48
    void* unk50;                        // 50
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
};
static_assert(sizeof(Struct_140e252e0_self) == 0x60, "Struct_140e252e0_self layout");
}
extern "C" char DAT_141a3e758[];
extern "C" char DAT_141a3e628[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxFillStyle_dtor(void* p);  // 140e03a50
extern "C" void GFxMeshCache_AddShapeToKillList(void* p, void* q);  // 140df1ac0

// Tears down a container object: clears vtable, destroys element arrays, releases owned members.
extern "C" void sub_140e252e0(GFxConstShapeWithStyles* constShapeWithStyles) {
    GFxConstShapeWithStyles* self = constShapeWithStyles;
    unsigned int index = 0;
    (*(void**)self) = DAT_141a3e758;
    for (; index < self->FillStylesNum; ++index)
        GFxFillStyle_dtor(((Struct_140e252e0_unk48_el*)self->pFillStyles)[(size_t)index].fillStyle);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->pFillStyles);
    unsigned int i = 0;
    for (; i < self->LineStylesNum; ++i) {
        char* e = (char*)&((Struct_GFxConstShapeWithStyles_pLineStyles_el*)self->pLineStyles)[(size_t)i];
        (*(void (**)(void*, int))(*(char**)e))(e, 0);
    }
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->pLineStyles);
    void* unk20 = (self->pMeshCache);
    (*(void**)self) = GFxShapeBase_vftable;
    if (unk20)
        GFxMeshCache_AddShapeToKillList(unk20, constShapeWithStyles);
    void* unk30 = (self->pPreTessMesh);
    (self->pMeshCache) = 0;
    if (unk30)
        (*(void (**)(void*, int))(*(char**)unk30))(unk30, 1);
    (self->pPreTessMesh) = 0;
}
