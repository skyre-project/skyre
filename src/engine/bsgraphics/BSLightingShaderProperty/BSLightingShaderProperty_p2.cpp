// BSLightingShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderProperty.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLightingShaderProperty.cpp.
#include "types/BSLightingShaderProperty.h"
#include "engine_views.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSTriShape.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <emmintrin.h>
#include "field_vcall_ref_extra_handle.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stddef.h>
#include <new>
#include <stdlib.h>
#include "types/NiObject.h"
#include "types/BSShaderMaterial.h"
#include "types/BSShaderProperty.h"
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BSLightingShaderMaterialBase.h"
#include "types/BSGeometry.h"
#include "types/BSRenderPass.h"
#include "types/NiAlphaProperty.h"
#include "types/Struct_14151a160.h"
#include "array_allocator_functor.h"
extern "C" void BSLightingShader_ReleaseTechnique(void* mgr, unsigned int flags);  // 14154acd0
extern "C" void* DAT_143436400;
extern "C" __int64 BSTHashMap_u32_u32_IncrementCount(__int64 self, unsigned int id);  // 1414e8390
extern "C" void BSLightingShaderProperty_SetRefractionRecurse(NiObject* self, unsigned char a2, float a3, unsigned char a4);  // 141519b70
extern "C" void BSShaderProperty_SetFlags(BSShaderProperty* self, int bit, unsigned char on);  // 1414e7ef0
extern "C" char DAT_1433d49d8[];
#define F(name) (*(float*)name)
extern "C" char DAT_1420d6bb8[];
extern "C" char DAT_1420d6bbc[];
extern "C" char DAT_1420d6bc0[];
extern "C" char DAT_1420d6bc4[];
extern "C" char DAT_1420d6bc8[];
extern "C" char DAT_1420d6bcc[];
extern "C" char DAT_1420d6bd0[];
extern "C" char DAT_1420d6be0[];
extern "C" char DAT_1420d6bf8[];
extern "C" char DAT_1420d6c10[];
extern "C" char DAT_1420d6c28[];
extern "C" char DAT_1420d6c40[];
extern "C" char DAT_1420d6c58[];
extern "C" char DAT_1420d6ca0[];
namespace {
// Struct_141519430_matBytes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141519430_matBytes {
    unsigned char _pad_0[0x38];
    unsigned char specularColor[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSLightingShaderMaterialBase)
};
static_assert(sizeof(Struct_141519430_matBytes) == 0x40, "Struct_141519430_matBytes layout");
}
namespace {
// Struct_141519430_ancestor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141519430_ancestor {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_141519430_ancestor) == 0x38, "Struct_141519430_ancestor layout");
}
extern "C" long long DebugPrint_Stripped_c9850(void*, void*, const void*, void*);  // 1401c9850
extern "C" float DAT_14331d6f0[3];
namespace {
__forceinline bool has(unsigned long long f, unsigned long long m) { return (f & m) > 0; }
struct Pt {
    float x, y, z;
    __forceinline Pt() {}
    __forceinline Pt(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Pt operator*(float f) const { return Pt(x * f, y * f, z * f); }
    __forceinline bool operator==(const Pt& o) const { return x == o.x && y == o.y && z == o.z; }
};
}
struct BSGeometry;
struct BSRenderPass;
struct BSShader;
struct BSShaderProperty;
extern "C" long long DAT_143698b60;
extern "C" void BSShaderProperty_RenderPassArray_Clear(void* self);  // 1414e77f0
extern "C" BSRenderPass* BSShaderProperty_RenderPassArray_Add(void* self, BSShader* a2, BSShaderProperty* a3, BSGeometry* a4, int a5, char a6, void* extraArg0, void* extraArg1, void* extraArg2, void* extraArg3);  // 1414e78e0
// 1414e78e0
namespace {
struct TagScope_14151bf00 {
    unsigned old;
    __forceinline TagScope_14151bf00(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_14151bf00() { core1_tlsAllocTag = old; }
};
}
struct BSTriShape;
struct BSUtilityShader;
extern "C" long long sub_141555350(BSRenderPass* self, void* a2, void* a3, void* a4, int a5, unsigned char mode, void* a7);
extern "C" void* BSShader_MakeRenderPass(BSShader* self, BSShaderProperty* a2, BSTriShape* a3, int a4, unsigned char dataCount, void* dataSrc);  // 141555820
// 141555820
namespace {
struct TagScope_14151c0e0 {
    unsigned old;
    __forceinline TagScope_14151c0e0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14151c0e0() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
// Struct_14151c2c0_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14151c2c0_vec {
    float red;                        // 00  src: GUESS (medium)
    float green;                        // 04  src: GUESS (medium)
    float blue;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151c2c0_vec) == 0xC, "Struct_14151c2c0_vec layout");
}
extern "C" char DAT_1417e16e8[];
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable
namespace {
// the allocator functor retail builds: {vtable, array} (HeapAF from array_allocator_functor.h is an invented C++ class --
// a compiler vtable with empty Alloc/Free -- so the grow callee never allocated)
struct RetailAF {
    void* vt;
    void* arr;
};
}
extern "C" float* DAT_1433d49e8;
extern "C" int DAT_1433d49f0;
extern "C" unsigned DAT_1433d49f8;
struct BSShaderLightData;
namespace {
// Struct_14151c3b0_renderPass: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151c3b0_renderPass {
    unsigned char _pad_0[0x20];
    unsigned char shadowLightCount;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14151c3b0_renderPass) == 0x28, "Struct_14151c3b0_renderPass layout");
}
extern "C" unsigned int BSShaderLightData_CountShadowLights(BSShaderLightData* a, void* b);  // 141569380
extern "C" long long BSLightingShaderProperty_AddTechniqueBase(BSLightingShaderProperty* self, int flags);  // 14151d030

// sub_141519380  name: BSLightingShaderProperty::ReleaseTechniques  // src: GUESS (confidence: medium) (gives back the property's techniques through BSLightingShader)
// Clears pending flags in the object at +0x12c, calling sub_14154acd0 on the global manager for each change.
void BSLightingShaderProperty::ReleaseTechniques() {
    SKD_FN(141519380);
    if (BSLightingShader_pInstance && this->baseTechniqueID != 0xFFFFFFFFu) {
        BSLightingShader_ReleaseTechnique(BSLightingShader_pInstance, this->baseTechniqueID);
        unsigned int flags = this->baseTechniqueID;  // src: GUESS (medium)
        if (flags & 0x200) {
            BSLightingShader_ReleaseTechnique(BSLightingShader_pInstance, flags & 0xFFFFFDFFu);
            flags = this->baseTechniqueID;
        }
        if ((flags & 0x3F000000u) == 0x1000000u) {
            unsigned int maskedFlags = flags & 0xC0FFFFFFu;  // src: GUESS (medium)
            BSLightingShader_ReleaseTechnique(BSLightingShader_pInstance, maskedFlags);
            if (maskedFlags & 0x200)
                BSLightingShader_ReleaseTechnique(BSLightingShader_pInstance, maskedFlags & 0xFFFFFDFFu);
        }
        // Reset the pending-flags slot to its "nothing pending" sentinel.
        this->baseTechniqueID = 0xFFFFFFFFu;
    }
}

// sub_14151d0d0  name: BSLightingShaderProperty::RegisterFlagVariants  // src: GUESS (confidence: medium) (24 calls to IncrementCount on self, each ORing a fixed flag mask into the input flags)
// Issues 24 flag-variant calls to sub_1414e8390 on the same object, tail-calling the last.
__int64 BSLightingShaderProperty::RegisterFlagVariants(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14151d0d0);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x200u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x600u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0xA00u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x1000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x2000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x12000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x102080u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x2000000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x6000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0xE000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x16000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x4000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0xC000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x14000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x200000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x400000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x800000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x1000000u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x202003u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x402003u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x802003u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x1002003u);
    BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x20000u);
    return BSTHashMap_u32_u32_IncrementCount((__int64)this, flags | 0x40000u);
}

// sub_141519b70  name: BSLightingShaderProperty::SetRefractionRecurse  // src: LE_MAP (?SetRefractionRecurse@BSLightingShaderProperty@@SAXPAVNiAVObject@@_NM1@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiAVObject::SetRefraction)
// static
void BSLightingShaderProperty::SetRefractionRecurse(NiAVObject* self, unsigned char flagBits /* src: GUESS (medium) */, float power /* src: GUESS (medium) */, unsigned char setAlpha /* src: GUESS (medium) */) {
    SKD_FN(141519b70);
    NiObject* enable = self;
    if (enable) {
        BSTriShape* triShape = enable->AsTriShape();
        if (triShape) {
            char* objectVtable = *(char**)enable;
            BSTriShape* shaderShape = enable->AsTriShape();
            BSShaderProperty* shaderProperty = shaderShape->shaderProperty;
            if (shaderProperty) {
                BSShaderProperty_SetFlags(shaderProperty, 2, flagBits);
                if ((char*)shaderProperty->GetRTTI() == BSLightingShaderProperty_ms_RTTI && (*(unsigned int*)&shaderProperty->flags & 0x8000) == 0) {
                    BSShaderMaterial* shaderMaterial = (BSShaderMaterial*)(*(char**)&shaderProperty->material);
                    if (shaderMaterial->uniqueCode == 0)
                        shaderProperty->SetMaterial(shaderMaterial, true);
                    BSShaderProperty_SetFlags(shaderProperty, 0xD, flagBits);
                    __m128 x = _mm_set_ss(power);
                    x = _mm_max_ss(x, _mm_setzero_ps());
                    x = _mm_min_ss(x, _mm_set_ss(1.0f));
                    *(float*)((char*)shaderProperty->material + 0x84) = _mm_cvtss_f32(x);
                }
            }
        } else {
            NiNode* node = enable->AsNode();
            if (node) {
                unsigned int n = node->children.freeIdx;
                unsigned long long off = 0;
                if (n) {
                    do {
                        NiAVObject* avObject = (NiAVObject*)*(char**)(off + (char*)node->children.data);
                        if (avObject)
                            BSLightingShaderProperty_SetRefractionRecurse(avObject, flagBits, power, setAlpha);
                        off += 8;
                        --n;
                    } while (n);
                }
            }
        }
    }
}

// sub_141519140  name: BSLightingShaderProperty::InitINISettings  // src: FO4_PDB (order: between 141518d70 and 1415191c0; same size, no other candidate close, 2 direct neighbours paired; FO4 size 113, here 113)
// sub_141519140: copy seven INI Setting float values (value fields 0x18 apart, from 0x1420d6be0)
// into the cached array at 0x1420d6bb8..0x1420d6bd0, in retail's store order.
// static
void BSLightingShaderProperty::InitINISettings() {
    SKD_FN(141519140);
    F(g_BSLightingShaderProperty_float) = F(fSpecularLODFadeStart_LightingShader);
    F(g_BSLightingShaderProperty_float_2) = F(fSpecularLODFadeEnd_LightingShader);
    F(g_BSLightingShaderProperty_float_3) = F(fEnvmapLODFadeStart_LightingShader);
    F(g_BSLightingShaderProperty_float_4) = F(fEnvmapLODFadeEnd_LightingShader);
    F(g_BSLightingShaderProperty_float_5) = F(fDecalLODFadeStart_LightingShader);
    F(g_BSLightingShaderProperty_float_6) = F(fDecalLODFadeEnd_LightingShader);
    F(g_BSLightingShaderProperty_InitINISettings_float) = F(fEyeEnvmapLODEnd_LightingShader);
}

// sub_141519430  name: BSLightingShaderProperty::MakeValidForRendering  // src: FO4_PDB (?MakeValidForRendering@BSLightingShaderProperty@@QEAAXPEAVBSGeometry@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 13.7, 2.8 above the next one)
// sub_141519430 -- validate a lighting-shader property against its geometry: flag vertex colors/skinning
// (shader flag 0x25) from the vertex description, warn (and flag the geometry +0xf4 bit 0) when the geometry has
// no texture coordinates, flag it as well without tangents unless the shader allows it, drop the "skinned"
// flag (0x3d) / "external emittance" flag (0x11) when unsupported, and clear flag 0 when the material's
// emissive colour * multiplier equals the reference colour DAT_14331d6f0.
void BSLightingShaderProperty::MakeValidForRendering(BSGeometry* geom /* src: GUESS (high) */) {
    SKD_FN(141519430);
    BSShaderProperty* self = (BSShaderProperty*)this;
    // vertex desc at geom+0x148 (BSGeometry::vertexDesc), bits 0x16.. select vertex colour/skin flags
    ((void (*)(BSShaderProperty*, unsigned, bool))BSShaderProperty_SetFlags)(self, 0x25, (unsigned char)(*(unsigned long long*)&geom->vertexDesc >> 0x16) & 0x3c);
    // walk up the parent chain until a node's AsFadeNode-slot check breaks the loop
    NiAVObject* ancestor = geom;  // src: GUESS (medium)
    while (ancestor->parent) {
        if (ancestor->AsFadeNode()) break;
        ancestor = (NiAVObject*)ancestor->parent;
    }
    unsigned long long vertexDescBits = *(unsigned long long*)&geom->vertexDesc;  // src: GUESS (medium)
    if (!(vertexDescBits & 0x80200000000000ull)) {
        DebugPrint_Stripped_c9850((void*)10,
                                  "%s : %s has no texcoords and will not render (use the effect shader for an object with no "
                                  "texture).",
                                  (void*)ancestor->name.data, (void*)geom->name.data);
        geom->flags |= 1;
        vertexDescBits = *(unsigned long long*)&geom->vertexDesc;
    }
    if (!(vertexDescBits & 0x401000000000000ull) && !has(self->flags, 0x1000)) geom->flags |= 1;
    unsigned long long shaderFlags = self->flags;  // src: GUESS (medium)
    if (has(shaderFlags, 0x2000000000000000ull) && !has(shaderFlags, 0x2000000000ull)) {
        ((void (*)(BSShaderProperty*, unsigned, bool))BSShaderProperty_SetFlags)(self, 0x3d, false);
        shaderFlags = self->flags;
    }
    if (has(shaderFlags, 0x20000) && !geom->skinInstance) {
        ((void (*)(BSShaderProperty*, unsigned, bool))BSShaderProperty_SetFlags)(self, 0x11, false);
        shaderFlags = self->flags;
    }
    if (has(shaderFlags, 1)) {
        Struct_141519430_matBytes* matBytes = (Struct_141519430_matBytes*)self->material;  // src: GUESS (low)
        Pt c = *(Pt*)matBytes->specularColor;
        if (c * ((BSLightingShaderMaterialBase*)matBytes)->specularColorScale == *(Pt*)NiColor_BLACK) self->SetFlags(0, false);
    }
}

// sub_141519980  name: BSLightingShaderProperty::LoadTextureSet  // src: FO4_PDB (?LoadTextureSet@BSLightingShaderProperty@@QEAAXPEBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 9.1 above the next one)
// sub_141519980 -- tail-call vslot 8 of the object at +0x78: (obj, a2, 0, (flags & 0x1000) == 0).
long long BSLightingShaderProperty::LoadTextureSet(long long textureSetHandle /* src: GUESS (low) */) {
    SKD_FN(141519980);
    BSShaderProperty* self = (BSShaderProperty*)this;
    BSLightingShaderMaterialBase* material = (BSLightingShaderMaterialBase*)self->material;
    // flags is read as 32 bits at +0x38 here; keep the 32-bit load
    bool flag1000Clear = ((unsigned long long)*(unsigned int*)&self->flags & 0x1000LL) == 0;  // src: GUESS (medium)
    return ((long long (*)(BSShaderMaterial*, long long, long long, bool))(*(const BSLightingShaderMaterialBase_vtbl**)material)->OnLoadTextureSet)(material, textureSetHandle, 0, flag1000Clear);
}

// sub_14151bf00  name: BSLightingShaderProperty::GetRenderPasses_Occlusion  // src: COMMONLIB (vtable slot 0x2d: RenderPassArray* GetRenderPasses_Occlusion(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator* a_accumulator) override)
// sub_14151bf00: checks technique flags at [a1+0x38] and registers entry at [a1+0xC8]
__int64 BSLightingShaderProperty::GetRenderPasses_Occlusion_14151bf00(BSGeometry* geometry) {
    SKD_FN(14151bf00);
    BSShaderProperty_RenderPassArray_Clear((__int64*)&this->occlusionPasses.unk00);
    TagScope_14151bf00 scope(0x1E);

    u64 f = this->flags;
    if (!((f & 0x8000ULL) > 0) && !((f & 0x4ULL) > 0) && ((f & 0x100000000ULL) > 0) && !((f & 0x2ULL) > 0) && !((f & 0x4000ULL) > 0) && !((f & 0x400000000000ULL) > 0) && !((f & 0x200000000ULL) > 0) && !((f & 0x20000ULL) > 0) && !((f & 0x2000000000000000ULL) > 0) && !((f & 0x4000000ULL) > 0) && !((f & 0x8000000ULL) > 0) && !((f & 0x20000000000000ULL) > 0)) {
        unsigned int flags = ((f & 0x1000ULL) > 0) ? 0x2002u : 0x201Au;
        if ((f & 0x2000000000ULL) != 0)
            flags |= 1u;

        NiAlphaProperty* p = geometry->alphaProperty;
        if (p && ((unsigned char)(p->alphaFlags >> 9) & 1))
            flags |= 0x80u;

        if (((f & 0x400000000ULL) > 0) || ((f & 0x8000000000000000ULL) > 0))
            flags |= 0x8000000u;

        BSShaderProperty_RenderPassArray_Add((long long*)&this->occlusionPasses.unk00, (BSShader*)BSUtilityShader_pInstance, this, geometry, flags + 0x2Bu, 0, 0, 0, 0, 0);
    }

    return (__int64)this + 0xC8;
}

// sub_14151c0e0  name: BSLightingShaderProperty::GetRenderDepthPass  // src: COMMONLIB (vtable slot 0x2f: RE::BSRenderPass* GetRenderDepthPass(BSGeometry* a_geometry) override)
// Reconstructs sub_14151c0e0: evaluates shader technique flags and creates or updates the shader at +0xE8.
BSRenderPass* BSLightingShaderProperty::GetRenderDepthPass_14151c0e0(BSGeometry* geometry) {
    SKD_FN(14151c0e0);
    TagScope_14151c0e0 tag(0x1E);
    BSRenderPass* result = nullptr;
    u64 f = this->flags;
    if (!((f & 0x8000ULL) > 0) && !((f & 0x4ULL) > 0) && (f & 0x100000000ULL) > 0) {
        unsigned int flags = ((f & 0x1000ULL) > 0) ? 0x2002u : 0x201Au;
        if ((uint8_t)f & 0x2) {
            flags |= 0x4u;
        }
        if (f & 0x2000000000ULL) {
            flags |= 0x1u;
        }
        NiAlphaProperty* sub = geometry->alphaProperty;
        if (sub && ((sub->alphaFlags >> 9) & 1)) {
            flags |= 0x80u;
        }
        if ((f & 0x4000ULL) > 0 || (f & 0x400000000000ULL) > 0) {
            flags |= 0x20u;
        }
        if (f & 0x200000000ULL) {
            flags |= 0x100u;
        }
        if ((uint32_t)f & 0x20000u) {
            flags |= 0x40u;
        }
        if (f & 0x2000000000000000ULL) {
            flags |= 0x4000000u;
        }
        if ((f & 0x400000000ULL) > 0 || (f & 0x8000000000000000ULL) > 0) {
            flags |= 0x8000000u;
        }
        int finalFlags = flags + 0x2Bu;
        BSRenderPass* existing = this->depthPass;
        if (!existing) {
            *(void**)&this->depthPass = BSShader_MakeRenderPass((BSShader*)(*(BSUtilityShader**)&BSUtilityShader_pInstance), this, (BSTriShape*)geometry, finalFlags, 0, nullptr);
        } else {
            sub_141555350(existing, (*(BSUtilityShader**)&BSUtilityShader_pInstance), this, geometry, finalFlags, 0, 0);
        }
        result = this->depthPass;
    }
    return result;
}

// sub_14151c2c0  name: BSLightingShaderProperty::AddToDebugTintTable  // src: FO4_PDB (?AddToDebugTintTable@BSLightingShaderProperty@@SAIAEBVNiColor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 5.0)
// sub_14151c2c0 -- find-or-add a 3-float vector in the global BSTArray of 12-byte entries (data DAT_1433d49e8, slot hint
// DAT_1433d49f0, count DAT_1433d49f8); returns the entry index.
// static
unsigned long long BSLightingShaderProperty::AddToDebugTintTable(void* vec__p) {
    SKD_FN(14151c2c0);
    Struct_14151c2c0_vec* vec /* src: GUESS (high) */ = (Struct_14151c2c0_vec*)vec__p;
    unsigned matchIndex = 0xffffffff;  // src: GUESS (medium)
    for (unsigned i = 0; i < g_CleanupStaticInitGlobals_BSTArrayBase; ++i) {  // src: GUESS (high)
        if (matchIndex != 0xffffffff) return matchIndex;
        char* entries = (char*)g_BSLightingShaderProperty_AddToDebugTintTable_BSTArrayHeapAllocator;  // src: GUESS (medium)
        bool eq = vec->red == *(float*)(entries + (unsigned long long)i * 0xc) && vec->green == *(float*)(entries + 4 + (unsigned long long)i * 0xc) &&  // src: GUESS (medium)
                  vec->blue == *(float*)(entries + 8 + (unsigned long long)i * 0xc);
        matchIndex = eq ? i : 0xffffffff;
    }
    if (matchIndex == 0xffffffff) {
        unsigned newIndex = BSTArrayBase_AddUninitialized(&g_CleanupStaticInitGlobals_BSTArrayBase, AddrOf(RetailAF{BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)(&g_BSLightingShaderProperty_AddToDebugTintTable_BSTArrayHeapAllocator)}), g_BSLightingShaderProperty_AddToDebugTintTable_int, 0xc);  // src: GUESS (medium)
        char* base = (char*)g_BSLightingShaderProperty_AddToDebugTintTable_BSTArrayHeapAllocator;  // src: GUESS (medium)
        matchIndex = newIndex;
        if (newIndex != 0xffffffff) {
            *(long long*)(base + (unsigned long long)newIndex * 0xc) = *(long long*)vec;
            *(float*)(base + 8 + (unsigned long long)newIndex * 0xc) = vec->blue;
        }
    }
    return matchIndex;  // src: GUESS (low)
}

// sub_14151ca80  name: BSLightingShaderProperty::AcceptsEffectData  // src: COMMONLIB (vtable slot 0x39: bool AcceptsEffectData() const override)
// Checks that neither 0x8000 nor 0x4 is set in the 64-bit flags field at +0x38.
bool BSLightingShaderProperty::AcceptsEffectData() {
    SKD_FN(14151ca80);
    BSShaderProperty* self = (BSShaderProperty*)this;
    u64 v = self->flags;
    if ((v & 0x8000ULL) > 0 || (v & 0x4ULL) > 0)
        return false;
    return true;
}

// sub_14151c3b0  name: BSLightingShaderProperty::NeedsLightingUpdate  // src: GUESS (confidence: low) (returns 1 when a helper on lightData is nonzero or the first render-pass entry's flag byte differs f)
// sub_14151c3b0: calls sub_141569380(a1->+0x70, a1); returns 1 if result != 0 or a1->+0x40 non-null with byte +0x20 != result.
char BSLightingShaderProperty::NeedsLightingUpdate() {
    SKD_FN(14151c3b0);
    BSShaderProperty* self = (BSShaderProperty*)this;
    int lightResult = BSShaderLightData_CountShadowLights((BSShaderLightData*)self->lightData, self);  // src: GUESS (medium)
    Struct_14151c3b0_renderPass* renderPass = (Struct_14151c3b0_renderPass*)*(char**)&self->renderPassList.head;  // src: GUESS (low) first qword of renderPassList
    bool mismatch = false;  // src: GUESS (medium)
    if (renderPass)
        mismatch = (renderPass->shadowLightCount != lightResult);
    if (lightResult || mismatch)
        return 1;
    return 0;
}

// sub_14151cbc0  name: BSLightingShaderProperty::AddGlobalTechniquesToMap  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSLightingShaderProperty::AddGlobalTechniquesToMap: adds a fixed list of techniques with AddTechniqueBase and AddTechniqueUtilitySet, no instance needed)
// sub_14151cbc0: registers a predefined set of shader technique/pass descriptors
long long BSLightingShaderProperty::AddGlobalTechniquesToMap(BSLightingShaderProperty* owner /* src: GUESS (low) */) {
    SKD_FN(14151cbc0);
    for (unsigned int i = 0; i < 8; ++i) {  // src: GUESS (low) loop index over 8 variants
        BSLightingShaderProperty_AddTechniqueBase(this, i);
        BSLightingShaderProperty_AddTechniqueBase(this, i | 0x200000);
        BSLightingShaderProperty_AddTechniqueBase(this, i | 0x400000);
        unsigned int variantBits = i | 0x6000;  // src: GUESS (low)
        BSLightingShaderProperty_AddTechniqueBase(this, variantBits);
        BSLightingShaderProperty_AddTechniqueBase(this, variantBits | 0x200000);
        BSLightingShaderProperty_AddTechniqueBase(this, variantBits | 0x400000);
    }

    BSLightingShaderProperty_AddTechniqueBase(this, 0x5400606);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x5406606);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x5400406);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x5406406);

    owner->RegisterFlagVariants(7);

    BSLightingShaderProperty_AddTechniqueBase(this, 0x8000001);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x8000201);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x8200201);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x8006001);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x8006201);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x8206201);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x13000001);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x13000201);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x13200201);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x13006001);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x13006201);
    BSLightingShaderProperty_AddTechniqueBase(this, 0x13206201);

    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x203B);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x403B);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x803B);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x1003B);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x20003B);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x40003B);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x80003B);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x100003B);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x10000003);

    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, 0x12000004);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, 0x12040004);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, 0x9040004);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, 0x9000004);

    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x2102);

    for (unsigned int j = 0; j < 2; ++j) {  // src: GUESS (low) selects one of two technique families
        for (int k = 0; k < 2; ++k) {  // src: GUESS (low) selects the k1 variant
            unsigned int k1Flag = (k > 0) ? 0x100000u : 0u;  // src: GUESS (low)
            unsigned int techBase = (j ? 0xD040000u : 0xD000000u) | k1Flag;  // src: GUESS (low)
            ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, techBase);
            ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, techBase | 1);
            ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, techBase | 0x8000);
            ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, techBase | 0x8001);
            if (!k) {
                unsigned int altA = techBase | 0x208000;  // src: GUESS (low)
                ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, altA);
                unsigned int altB = techBase | 0x208001;  // src: GUESS (low)
                ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, altB);
                ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, altA);
                ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, altB);
            }

            unsigned int techBaseF = (j ? 0xF040000u : 0xF000000u) | k1Flag;  // src: GUESS (low)
            ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, techBaseF);
            ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, techBaseF | 1);
            ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, techBaseF | 0x8000);
            ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, techBaseF | 0x8001);
            if (!k) {
                unsigned int altC = techBaseF | 0x208000;  // src: GUESS (low)
                ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, altC);
                unsigned int altD = techBaseF | 0x208001;  // src: GUESS (low)
                ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, altD);
                ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, altC);
                ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, altD);
            }
        }
    }

    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x800201A);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x800201B);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x800209A);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x800209B);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x80002);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x8001A);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x8001B);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x8003B);
    ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(owner, 0x1202);
    return ((long long (*)(void* a1, unsigned int a2))BSTHashMap_u32_u32_IncrementCount)(this, 0x1104601);
}

// sub_14151cfd0  name: BSLightingShaderProperty::AddTechniqueLightSet  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSLightingShaderProperty::AddTechniqueLightSet: calls AddTechniqueBase for a technique, with the bits 6000 and without 200)
// Calls sub_14151d030 with flags, then flags|0x6000; if bit 9 set, repeats with bit 9 cleared.
long long BSLightingShaderProperty::AddTechniqueLightSet(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14151cfd0);
    unsigned int savedFlags = flags;  // src: GUESS (medium)
    ((long long (*)(BSLightingShaderProperty* self, unsigned int flags))BSLightingShaderProperty_AddTechniqueBase)(this, flags);
    s64 result = ((long long (*)(BSLightingShaderProperty* self, unsigned int flags))BSLightingShaderProperty_AddTechniqueBase)(this, savedFlags | 0x6000u);  // src: GUESS (medium)
    if ((savedFlags & 0x200u) != 0) {
        unsigned int clearedFlags = savedFlags & 0xFFFFFDFFu;  // src: GUESS (medium)
        ((long long (*)(BSLightingShaderProperty* self, unsigned int flags))BSLightingShaderProperty_AddTechniqueBase)(this, clearedFlags);
        return ((long long (*)(BSLightingShaderProperty* self, unsigned int flags))BSLightingShaderProperty_AddTechniqueBase)(this, clearedFlags | 0x6000u);
    }
    return result;
}

// sub_14151d030  name: BSLightingShaderProperty::AddTechniqueBase  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSLightingShaderProperty::AddTechniqueBase: adds a technique with the four combinations of two flags to the map; sub_14151cfd0 (AddTechniqueLightSet) and sub_14151cbc0 (AddGlobalTechniquesToMap) call it)
// sub_14151d030: 2x2 sweep calling sub_1414e8390(a1, a2 | (i ? 0x4000 : 0) | (j ? 0x20000 : 0)); returns last result.
long long BSLightingShaderProperty::AddTechniqueBase(int flags /* src: GUESS (medium) */) {
    SKD_FN(14151d030);
    s64 resultVal;  // src: GUESS (high)
    for (unsigned i = 0; i < 2; ++i) {  // src: GUESS (high)
        for (unsigned j = 0; j < 2; ++j) {  // src: GUESS (high)
            unsigned iBit = 0;  // src: GUESS (medium)
            if ((i & 0x3FFFFFFu) != 0) iBit = 0x4000;
            unsigned jBit = 0;  // src: GUESS (medium)
            if (j) jBit = 0x20000;
            resultVal = ((long long (*)(void* a1, unsigned flags))BSTHashMap_u32_u32_IncrementCount)(this, (unsigned)flags | jBit | iBit);
        }
    }
    return resultVal;
}
