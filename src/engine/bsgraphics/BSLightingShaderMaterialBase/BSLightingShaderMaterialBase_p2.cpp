// BSLightingShaderMaterialBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialBase.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLightingShaderMaterialBase.cpp.
#include "types/BSLightingShaderMaterial.h"
#include "types/BSLightingShaderMaterialMultiLayerParallax.h"
#include "types/BSLightingShaderMaterialLandscape.h"
#include "types/BSLightingShaderMaterialParallaxOcc.h"
#include "types/BSLightingShaderMaterialFacegen.h"
#include "types/BSLightingShaderMaterialEnvmap.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct BSLightingShaderMaterialBase;
struct BSLightingShaderMaterialEnvmap;
struct BSLightingShaderMaterialEye;
struct BSLightingShaderMaterialFacegen;
struct BSLightingShaderMaterialFacegenTint;
struct BSLightingShaderMaterialLODLandscape;
struct BSLightingShaderMaterialLandscape;
struct BSLightingShaderMaterialMultiLayerParallax;
struct BSLightingShaderMaterialParallaxOcc;
namespace {
// Struct_141524370_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141524370_obj {
    unsigned char _pad_0[0xA0];
    unsigned long long tintColor;           // A0  src: GUESS (low)
    unsigned int tintColorBlue;                 // A8  src: GUESS (low)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_141524370_obj) == 0xB0, "Struct_141524370_obj layout");
}
extern "C" void* MemoryManager_func_0b9b0(void);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" BSLightingShaderMaterialBase* BSLightingShaderMaterialBase_ctor(BSLightingShaderMaterialBase* self);
extern "C" BSLightingShaderMaterialFacegenTint* BSLightingShaderMaterialFacegenTint_Ctor(void* self);
extern "C" void* crt_memset(void* p, int c, unsigned long long n);
extern "C" BSLightingShaderMaterialEye* BSLightingShaderMaterialEye_ctor(void* self);
extern "C" BSLightingShaderMaterialLandscape* BSLightingShaderMaterialLandscape_Ctor(BSLightingShaderMaterialLandscape* self);
extern "C" BSLightingShaderMaterialFacegen* BSLightingShaderMaterialFacegen_Ctor(void* self);
extern "C" BSLightingShaderMaterialEnvmap* BSLightingShaderMaterialEnvmap_ctor(void* self);
extern "C" BSLightingShaderMaterialParallaxOcc* BSLightingShaderMaterialParallaxOcc_ctor(void* self);
extern "C" BSLightingShaderMaterialMultiLayerParallax* BSLightingShaderMaterialMultiLayerParallax_Ctor(void* self);
extern "C" BSLightingShaderMaterialLODLandscape* BSLightingShaderMaterialLODLandscape_Ctor(void* self);
extern "C" char DAT_1418d7ba8[];
extern "C" char DAT_141b3ff50[];
extern "C" char DAT_141b3ffc8[];
extern "C" char DAT_141b401a8[];
extern "C" char DAT_141b40310[];
extern "C" char DAT_1420cee50[];
extern "C" char DAT_1420cee58[];
extern "C" char DAT_1420ceed0[];
namespace {
__forceinline char* AllocObj(unsigned sz) {
    MemoryManager* m = (MemoryManager*)MemoryManager_func_0b9b0();
    ScrapHeap* h = MemoryManager_GetThreadScrapHeap_dd7e0(m, nullptr);
    return (char*)h->Allocate(sz, 8);
}
}

// sub_141524370  name: BSLightingShaderMaterialBase::CreateOnScrapHeap  // src: LE_MAP (?CreateOnScrapHeap@BSLightingShaderMaterialBase@@SAPAV1@I@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSLightingShaderMaterialBase::CreateMaterial)
// sub_141524370: BSLightingShaderMaterial factory -- creates the material object for a BSLightingShaderProperty "shader type"
// (u32 read from the NIF). Named by RTTI: 0 BSLightingShaderMaterial (0xA0), 2 ...Glowmap (0xA8), 3 ...Parallax (0xA8), 6 ...HairTint (0xB0,
// default tint 1,1,1 at +0xA0), 0xA/0xE ...Snow (0xB0, +0xA0 = 16-byte default from DAT_1420ceed0); the rest construct via ctors
// sub_141524a60 (1, 0xB8) 4 (0xB8) 5/7 (0xB0) 8/0x13 (0x158) 9/0x12 (0xC8) 0xB/0x10 (0xD0); other values return 0.
// Objects are allocated through the heap manager (sub_14010b9b0 -> sub_140cdd7e0 -> sub_140cdf660(heap,size,8)).
// static
BSLightingShaderMaterial* BSLightingShaderMaterialBase::CreateOnScrapHeap(int shaderType /* src: GUESS (high) */) {
    SKD_FN(141524370);
    BSLightingShaderMaterialBase* material;  // src: GUESS (medium)
    switch (shaderType) {
    case 0: {
        char* obj = AllocObj(0xA0);  // src: GUESS (medium)
        if (obj) {
            memset(obj, 0, 0xA0);
            BSLightingShaderMaterialBase_ctor((BSLightingShaderMaterialBase*)obj);
            *(char**)obj = BSLightingShaderMaterial_vftable;
            material = (BSLightingShaderMaterialBase*)obj;
        } else {
            material = nullptr;
        }
        break;
    }
    case 1: {
        char* obj = AllocObj(0xB8);  // src: GUESS (medium)
        material = obj ? BSLightingShaderMaterialEnvmap_ctor(obj) : nullptr;  // src: GUESS (low)
        break;
    }
    case 2: {
        Struct_141524370_obj* obj = (Struct_141524370_obj*)AllocObj(0xA8);  // src: GUESS (medium)
        if (obj) {
            BSLightingShaderMaterialBase_ctor((BSLightingShaderMaterialBase*)obj);
            *(char**)obj = BSLightingShaderMaterialGlowmap_vftable;
            obj->tintColor = 0;
            material = (BSLightingShaderMaterialBase*)obj;
        } else {
            material = nullptr;
        }
        break;
    }
    case 3: {
        Struct_141524370_obj* obj = (Struct_141524370_obj*)AllocObj(0xA8);  // src: GUESS (medium)
        if (obj) {
            BSLightingShaderMaterialBase_ctor((BSLightingShaderMaterialBase*)obj);
            *(char**)obj = BSLightingShaderMaterialParallax_vftable;
            obj->tintColor = 0;
            material = (BSLightingShaderMaterialBase*)obj;
        } else {
            material = nullptr;
        }
        break;
    }
    case 4: {
        char* obj = AllocObj(0xB8);  // src: GUESS (medium)
        material = obj ? BSLightingShaderMaterialFacegen_Ctor(obj) : nullptr;  // src: GUESS (low)
        break;
    }
    case 5: {
        char* obj = AllocObj(0xB0);  // src: GUESS (medium)
        material = (BSLightingShaderMaterialBase*)(obj ? BSLightingShaderMaterialFacegenTint_Ctor(obj) : nullptr);  // src: GUESS (low)
        break;
    }
    case 6: {
        Struct_141524370_obj* obj = (Struct_141524370_obj*)AllocObj(0xB0);  // src: GUESS (medium)
        if (obj) {
            BSLightingShaderMaterialBase_ctor((BSLightingShaderMaterialBase*)obj);
            *(char**)obj = BSLightingShaderMaterialHairTint_vftable;
            obj->tintColor = *(unsigned long long*)NiColor_WHITE;  // default tint (1,1,1)
            obj->tintColorBlue = *(unsigned*)g_Sky_ctor_float;
            material = (BSLightingShaderMaterialBase*)obj;
        } else {
            material = nullptr;
        }
        break;
    }
    case 7: {
        char* obj = AllocObj(0xB0);  // src: GUESS (medium)
        material = obj ? BSLightingShaderMaterialParallaxOcc_ctor(obj) : nullptr;  // src: GUESS (low)
        break;
    }
    case 8:
    case 0x13: {
        char* obj = AllocObj(0x158);  // src: GUESS (medium)
        material = obj ? BSLightingShaderMaterialLandscape_Ctor((BSLightingShaderMaterialLandscape*)obj) : nullptr;  // src: GUESS (low)
        break;
    }
    case 9:
    case 0x12: {
        char* obj = AllocObj(0xC8);  // src: GUESS (medium)
        material = (BSLightingShaderMaterialBase*)(obj ? BSLightingShaderMaterialLODLandscape_Ctor(obj) : nullptr);  // src: GUESS (low)
        break;
    }
    case 0xA:
    case 0xE: {
        Struct_141524370_obj* obj = (Struct_141524370_obj*)AllocObj(0xB0);  // src: GUESS (medium)
        if (obj) {
            BSLightingShaderMaterialBase_ctor((BSLightingShaderMaterialBase*)obj);
            *(char**)obj = BSLightingShaderMaterialSnow_vftable;
            _mm_storeu_si128((__m128i*)&obj->tintColor,
                             _mm_loadu_si128((const __m128i*)NiColorA_WHITE));
            material = (BSLightingShaderMaterialBase*)obj;
        } else {
            material = nullptr;
        }
        break;
    }
    case 0xB: {
        char* obj = AllocObj(0xD0);  // src: GUESS (medium)
        material = obj ? BSLightingShaderMaterialMultiLayerParallax_Ctor(obj) : nullptr;  // src: GUESS (low)
        break;
    }
    case 0x10: {
        char* obj = AllocObj(0xD0);  // src: GUESS (medium)
        material = (BSLightingShaderMaterialBase*)(obj ? BSLightingShaderMaterialEye_ctor(obj) : nullptr);  // src: GUESS (low)
        break;
    }
    default:
        material = nullptr;
        break;
    }
    return (BSLightingShaderMaterial*)material;  // src: GUESS (low)
}
