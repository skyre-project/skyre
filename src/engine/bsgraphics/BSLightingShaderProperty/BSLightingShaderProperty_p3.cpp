// BSLightingShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderProperty.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSLightingShaderProperty.cpp.
#include "types/BSLightingShaderProperty.h"
#include "types/NiObject.h"
#include "types/NiRefObject.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "types/NiObjectNET.h"
#include "types/BSShaderProperty.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names
namespace {
// Struct_1415195d0_oldTex: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415195d0_oldTex {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415195d0_oldTex) == 0xC, "Struct_1415195d0_oldTex layout");
}
namespace {
// Struct_1415195d0_material: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415195d0_material {
    void* _refCount;  // 00  src: GUESS (low) (field of BSLightingShaderMaterialBase)
    unsigned char _pad_8[0x40];
    void* diffuseTexture;  // 48  src: GUESS (low) (field of BSLightingShaderMaterialBase)
    unsigned char _pad_50[0x10];
    void* defaultTex;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x8];
    unsigned int textureClampMode;  // 70  src: GUESS (low)
    unsigned char _pad_74[0x14];
    float specularPower;  // 88  src: GUESS (low) (field of BSLightingShaderMaterialBase)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_1415195d0_material) == 0x90, "Struct_1415195d0_material layout");
}
namespace {
// Struct_1415195d0_top: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415195d0_top {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    Struct_1415195d0_top* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415195d0_top) == 0x38, "Struct_1415195d0_top layout");
}
extern "C" char* DAT_143336410;
namespace {
static __forceinline bool Any(u64 f, u64 m) { return (f & m) > 0; }
}

// sub_1415195d0  name: BSLightingShaderProperty::UpdateMaterialFromShaderFlags  // src: GUESS (confidence: medium) (reads self+0x38 flag word, pushes flags into material vfunc0x50, sets default textures)
// sub_1415195d0 -- push a geometry's shader-flag word (self+0x38, 64-bit) into its shader property
// (self+0x78).  First climbs `node`'s parent chain (+0x30) until a parent-less node or one whose
// vfunc(0x28) returns non-null; then calls property->vfunc(0x50)(flag0|flag41, flag58, flag57, flag59,
// flag12, top->+0x10, node->+0x10).  Flag 20 installs the global default texture/NiPointer
// DAT_143336410 at property+0x48 (refcounted assign) and sets +0x70 = 3; flag 57 fills an empty +0x60
// slot with the same object; flag 0 with a non-positive +0x88 alpha resets it to 1.0.
void BSLightingShaderProperty::UpdateMaterialFromShaderFlags(NiObjectNET* node /* src: GUESS (medium) */) {
    SKD_FN(1415195d0);
    BSShaderProperty* self /* src: GUESS (high) */ = (BSShaderProperty*)this;
    Struct_1415195d0_top* top = (Struct_1415195d0_top*)node;  // src: GUESS (medium) (root of the parent chain)
    while (top->parent && !((void* (*)(char*))(*(const NiObject_vtbl**)top)->AsFadeNode)((char*)top)) top = top->parent;  // class: GUESS (confidence: medium) (read, not recorded)
    u64 f = self->flags;  // src: GUESS (medium) (shader flag word copied from self+0x38)
    Struct_1415195d0_material* material = ((Struct_1415195d0_material*)self->material);  // src: GUESS (medium) (shader material at self+0x78)
    bool flag0Or41 = Any(f, 1) || Any(f, 0x20000000000ull);  // src: GUESS (high) (flags 0 and 41 combined)
    ((void (*)(char*, bool, bool, bool, bool, bool, void*, void*))(*(const BSLightingShaderMaterialBase_vtbl**)material)->ReceiveValuesFromRootMaterial)(  // class: GUESS (confidence: medium) (read, not recorded)
        (char*)material, flag0Or41, Any(f, 0x400000000000000ull), Any(f, 0x200000000000000ull), Any(f, 0x800000000000000ull),
        Any(f, 0x1000), top->name, node->name.data);
    if (Any(self->flags, 0x100000)) {
        char* defaultTex = g_pNiSourceTexture_5;  // src: GUESS (medium) (global default texture object)
        Struct_1415195d0_oldTex* oldTex = (Struct_1415195d0_oldTex*)material->diffuseTexture;  // src: GUESS (medium) (previous texture at +0x48)
        if ((char*)oldTex != defaultTex) {
            if (defaultTex) _InterlockedIncrement((volatile long*)&((NiRefObject*)defaultTex)->_refCount);
            material->diffuseTexture = defaultTex;
            if (oldTex && _InterlockedExchangeAdd((volatile long*)&oldTex->refCount, -1) == 1) ((void (*)(char*))(*(const NiRefObject_vtbl**)oldTex)->DeleteThis)((char*)oldTex);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        material->textureClampMode = 3;
    }
    if (Any(self->flags, 0x200000000000000ull) && !material->defaultTex) {
        char* defaultTex = g_pNiSourceTexture_5;  // src: GUESS (medium) (global default texture object)
        if (defaultTex) {
            _InterlockedIncrement((volatile long*)&((NiRefObject*)defaultTex)->_refCount);
            material->defaultTex = defaultTex;
        }
    }
    if (Any(self->flags, 1) && 0.0f >= ((BSLightingShaderMaterialBase*)self->material)->specularPower) material->specularPower = 1.0f;
}
