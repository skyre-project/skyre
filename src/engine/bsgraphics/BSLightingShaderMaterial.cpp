// BSLightingShaderMaterial: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterial.h
#include "types/MemoryManager.h"
#include "types/BSLightingShaderMaterial.h"
#include "types/BSLightingShaderMaterialBase.h"
#include <windows.h>
#include "types/BSShaderMaterial.h"
#include <xmmintrin.h>
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_1418d7ba8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
struct BSLightingShaderMaterialBase;
struct BSShaderMaterial;
extern "C" void* DAT_1433d4db0;
extern "C" void* DAT_1432309d8;
extern "C" double DAT_1420cee50;
extern "C" unsigned DAT_1420cee58;
extern "C" __m128 DAT_141a6fc00;
extern "C" char vtbl_1418d7ba8[];
extern "C" BSShaderMaterial* BSShaderMaterial_ctor(BSShaderMaterial* self);
extern "C" void BSLightingShaderMaterialBase_dtor_23680(BSLightingShaderMaterialBase* self);
extern "C" BSShaderMaterial* BSShaderMaterialCache_GetOrCreateMaterial(void* mgr, void* mat, bool unique, bool flag);
// 141563d10
namespace {
struct Mat {
    void** vptr;  // +0x00
    char pad0[0x30];
    double uv;                          // +0x38
    unsigned uv2;                       // +0x40
    unsigned long long f48;             // +0x48
    unsigned f50;                       // +0x50
    unsigned long long f58;             // +0x58
    __m128 f60;                         // +0x60
    unsigned f70;                       // +0x70
    unsigned long long f78;             // +0x78
    __m128 f80;                         // +0x80
    unsigned long long f90;             // +0x90
    unsigned f98;                       // +0x98
    __forceinline Mat() { BSShaderMaterial_ctor((BSShaderMaterial*)this); }
    __forceinline ~Mat() { BSLightingShaderMaterialBase_dtor_23680((BSLightingShaderMaterialBase*)this); }
};
}
// sub_141524a30: forwards the global pair to sub_141563fc0, clears the second global, returns the result.
struct BSShaderMaterial_141524a30;
extern "C" unsigned long BSShaderProperty_ReleaseMaterial(void* param_1, BSShaderMaterial_141524a30* param_2, void* param_3, void* param_4);

// sub_1404b4a00  name: BSLightingShaderMaterial::~BSLightingShaderMaterial  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterial() override)
// sub_1404b4a00 -- BSLightingShaderMaterial scalar deleting destructor (vtable slot 0): base dtor, then sized free (0xa0) if bit 0 of flags.
void* BSLightingShaderMaterial::DeletingDtor(int flags) {
    SKD_FN(1404b4a00);
    BSLightingShaderMaterialBase* self = this;
    self->Destruct();
    if ((flags & 1) != 0) operator_delete_sized(self, 0xa0);
    return self;
}

// sub_1415248c0  name: BSLightingShaderMaterial::Create  // src: COMMONLIB (vtable slot 0x1: BSShaderMaterial* Create() override)
void* BSLightingShaderMaterial::Create() {
    SKD_FN(1415248c0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSLightingShaderMaterial* mem = (BSLightingShaderMaterial*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, 0);  // src: GUESS (high) raw allocation from MemoryManager
    if (!mem)
        return 0;
    mem->Construct();
    *(void**)mem = BSLightingShaderMaterial_vftable;  // final vtable
    return mem;  // src: GUESS (low)
}

// sub_141524950  name: BSLightingShaderMaterial::CreateDefault  // src: FO4_PDB (?CreateDefault@BSLightingShaderMaterial@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 12.2)
// sub_141524950 -- init: create the default BSLightingShaderMaterial and register it in the material
// manager (DAT_1432309d8) -> DAT_1433d4db0. Builds a temporary 0xA0-byte material on the stack
// (base ctor sub_1415755b0, default UV offset/scale from DAT_1420cee50/58, texture-set/tint fields
// zeroed, flags = 3, a 16-byte constant from DAT_141a6fc00, vptr = BSLightingShaderMaterial vtable
// vtbl_1418d7ba8), asks the manager (sub_141563d10) for the canonical/cached copy and destroys the
// temporary (sub_141523680).
// static
void BSLightingShaderMaterial::CreateDefault() {
    SKD_FN(141524950);
    if (!BSLightingShaderMaterialBase_pLightingDefault) {
        Mat m;
        m.uv = NiColor_WHITE;
        m.uv2 = g_Sky_ctor_float;
        m.f48 = 0;
        m.f50 = 0xffffffff;
        m.f58 = 0;
        m.f60 = _mm_setzero_ps();
        m.f70 = 3;
        m.f78 = 0;
        m.f80 = kVec4_1_0_1_1;
        m.f90 = 0;
        m.f98 = 0;
        m.vptr = (void**)vtbl_1418d7ba8;
        BSLightingShaderMaterialBase_pLightingDefault = BSShaderMaterialCache_GetOrCreateMaterial(BSMaterialManager_pInstance, &m, false, false);
    }
}

// sub_141524a30  name: BSLightingShaderMaterial::DestroyDefault  // src: FO4_PDB (order: between 1415248c0 and 141524b80; same size, bytes alike, no other candidate close; FO4 size 39, here 39)
// sub_141524a30: forwards the global pair to sub_141563fc0, clears the second global, returns the result.
// static
unsigned long BSLightingShaderMaterial::DestroyDefault() {
    SKD_FN(141524a30);
    unsigned long result = BSShaderProperty_ReleaseMaterial((void*)(*(long long*)&BSMaterialManager_pInstance), (BSShaderMaterial_141524a30*)BSLightingShaderMaterialBase_pLightingDefault, 0, 0);  // src: GUESS (high)
    BSLightingShaderMaterialBase_pLightingDefault = 0;
    return result;
}
