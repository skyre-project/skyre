// DoAdjustSkinComplexion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DoAdjustSkinComplexion.h
#include "types/DoAdjustSkinComplexion.h"
#include "types/NiRefObject.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "types/TESObjectREFR.h"
#include "types/BSTextureSet.h"
#include "types/BGSTextureSet.h"
#include "types/TESNPC.h"
#include "types/BSTriShape.h"
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include <intrin.h>
#include "ref_release.h"
#include "global_names.h"  // global names

namespace {
// Struct_14021edf0_unk08_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14021edf0_unk08_el {
    unsigned char _pad_0[0x18];
    void* textureSet;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x58];        // 20
};
}
struct TESNPC;
namespace {
// Struct_14021edf0_matBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021edf0_matBase {
    void* _refCount;  // 00  src: GUESS (low) (field of BSLightingShaderMaterialBase)
    unsigned char _pad_8[0x40];
    unsigned char diffuseTexture[0x58];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSLightingShaderMaterialBase)
    unsigned char tintColor[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021edf0_matBase) == 0xA8, "Struct_14021edf0_matBase layout");
}
namespace {
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void* tbl, void** out);  // 14017ebe0
extern "C" extern "C" void TESNPC_CalculateBodyTintColor(TESNPC* a, void* b, void*, bool d, bool e);  // 1403bfe40
extern "C" void* BGSTextureSet_GetAsShaderTextureSet(void* p);  // 14032d700
extern "C" void BSLightingShaderProperty_MakeValidForRendering(void* a, void* b);  // 141519430
extern "C" void BSLightingShaderProperty_UpdateMaterialFromShaderFlags(void* a, void* b);  // 1415195d0
extern "C" void BSShaderProperty_SetFlags(void* a, int b, bool c);  // 1414e7ef0
extern "C" void BSLightingShaderMaterialFacegenTint_Ctor(void* p);  // 141526e30
extern "C" void BSLightingShaderMaterialFacegenTint_dtor_26e70(void* p);  // 141526e70
extern "C" void BSLightingShaderMaterialBase_CopyMembers(void* p, void* q);  // 1415237e0
extern "C" void BSLightingShaderMaterialBase_LoadTextureSet(void* p, int z, void* r, bool b);  // 141523d20
extern "C" extern char DAT_1433d49d8[];
namespace {
typedef void* (*VF)(void*);
typedef void (*VF4)(void*, int, void*, bool);
struct Hdl {
    unsigned char* p;
    __forceinline Hdl() : p(0) {}
    __forceinline ~Hdl() {
        if (p) {
            unsigned char* o = p + 0x20;  // src: GUESS (low) refcount holder inside the entry
            refs::Release((BSHandleRefObject*)o);
        }
    }
};
// retail object is 0xb0 ([rsp+0x40..0xf0]): ctor sub_141526e30 writes to +0xac, sub_1415237e0 to +0x98, and the
// sub_1403bfe40 out-transform at [rsp+0xe0] is this object's +0xa0 (consumed by sub_1414e8000(v5, &l))
struct Loc {
    char d[0xb0];
    __forceinline Loc() { BSLightingShaderMaterialFacegenTint_Ctor(this); }
    __forceinline ~Loc() { BSLightingShaderMaterialFacegenTint_dtor_26e70(this); }
};
static_assert(sizeof(Loc) == 0xb0, "retail Loc size");
__forceinline void relslot(unsigned char** slot) {
    unsigned char* r = *slot;  // src: GUESS (low) previous refcounted object in slot
    if (r) {
        *slot = 0;
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)r)->_refCount, -1) == 1)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)r)->DeleteThis)(r);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
}

// sub_14021edf0  name: DoAdjustSkinComplexion::operator()  // src: FO4_PDB (??RDoAdjustSkinComplexion@@QEAA?AW4BSVisitControl@BSVisit@@PEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14021edf0 -- apply a stored handle's entry to a form's animation/mesh object
unsigned DoAdjustSkinComplexion::sub_14021edf0(BSTriShape* refr /* src: GUESS (low) */) {
    SKD_FN(14021edf0);
    DoAdjustSkinComplexion* handle /* src: GUESS (medium) */ = this;
    BSGeometry* geom = refr->AsGeometry();  // src: GUESS (high) vtbl slot 7 returns 3D node
    if (!geom) return 0;
    BSShaderProperty* prop = geom->shaderProperty;  // src: GUESS (high) geometry's shader property
    if (!prop) return 0;
    if (prop->GetRTTI() != BSLightingShaderProperty_ms_RTTI) return 0;
    Hdl h;  // src: GUESS (low) RAII holder for the looked-up handle entry
    BSPointerHandleManagerInterface_GetSmartPointer((int*)handle + 4, (void**)&h.p);
    if (h.p) {
        TESNPC* outTransform = (TESNPC*)*(void**)&((TESObjectREFR*)h.p)->data.objectReference;  // src: GUESS (low) transform target for sub_1403bfe40
        unsigned long long flags = prop->flags;
        if (flags & 0x200000) {
            Struct_14021edf0_matBase* matBase = (Struct_14021edf0_matBase*)prop->material;  // src: GUESS (medium) material object
            TESNPC_CalculateBodyTintColor(outTransform, &matBase->tintColor, 0, 0, false);
            BGSTextureSet* entryObj = (BGSTextureSet*)((Struct_14021edf0_unk08_el*)handle->bipObj)[((int*)handle)[0]].textureSet;  // src: GUESS (low) handle entry object
            if (entryObj) {
                relslot((unsigned char**)&matBase->diffuseTexture);
                void** vt = (void**)matBase->_refCount;  // src: GUESS (low) material vtable
                BSTextureSet* tex = (BSTextureSet*)BGSTextureSet_GetAsShaderTextureSet(entryObj);  // src: GUESS (low) texture from entry
                ((void (*)(void*, int, void*, bool))((const BSLightingShaderMaterialBase_vtbl*)vt)->OnLoadTextureSet)(matBase, 0, tex, true);  // class: RECORDED (receiver seen in the original game)
                BSLightingShaderProperty_MakeValidForRendering(prop, geom);
                BSLightingShaderProperty_UpdateMaterialFromShaderFlags(prop, geom);
            }
        } else if (flags & 0x400) {
            prop->SetMaterial(prop->material, true);
            Loc l;  // src: GUESS (low) stack-local material copy
            BSLightingShaderMaterialBase_CopyMembers(&l, prop->material);
            BGSTextureSet* entryObj2 = (BGSTextureSet*)((Struct_14021edf0_unk08_el*)handle->bipObj)[((int*)handle)[0]].textureSet;  // src: GUESS (low) handle entry object
            if (entryObj2) {
                relslot((unsigned char**)(l.d + 0x48));
                BSTextureSet* tex2 = (BSTextureSet*)BGSTextureSet_GetAsShaderTextureSet(entryObj2);  // src: GUESS (low) texture from entry
                BSLightingShaderMaterialBase_LoadTextureSet(&l, 0, tex2, true);
            }
            TESNPC_CalculateBodyTintColor(outTransform, l.d + 0xa0, 0, 0, false);  // retail lea rdx, [rsp+0xe0] = &l + 0xa0
            BSShaderProperty_SetFlags(prop, 10, false);
            BSShaderProperty_SetFlags(prop, 0x15, true);
            prop->SetMaterial((BSShaderMaterial*)&l, true);
            BSLightingShaderProperty_MakeValidForRendering(prop, geom);
            BSLightingShaderProperty_UpdateMaterialFromShaderFlags(prop, geom);
        }
    }
    return 0;
}
