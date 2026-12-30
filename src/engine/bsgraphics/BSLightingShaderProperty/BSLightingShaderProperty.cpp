// BSLightingShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderProperty.h
#include "types/BSShaderProperty__ForEachVisitor.h"
#include "types/NiProperty.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/BSResourceNiBinaryStream.h"
#include "types/ShadowSceneNode.h"
#include "types/BSShaderTextureSet.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "types/NiObject.h"
#include "types/BSLightingEmissiveSettings.h"
#include "types/BSShaderLightData.h"
#include "types/Struct_1414e7640.h"
#include "types/NiCloningProcess.h"
#include "types/NiAlphaProperty.h"
#include "types/MemoryManager.h"
#include "types/BSShaderProperty.h"
#include "types/BSLightingShaderProperty.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <windows.h>
#include "types/BSShaderMaterial.h"
#include "types/ScrapHeap.h"
#include <string.h>
#include "types/BSRenderPass.h"
#include "types/BSGeometry.h"
#include "types/NiObjectNET.h"
#include "types/BSShaderAccumulator.h"
#include <xmmintrin.h>
#include "types/BSShadowLight.h"
#include "types/BSFadeNode.h"
#include "types/BSShader.h"
#include "types/BSShadowDirectionalLight.h"
#include "shader_flags.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/NiNode.h"

namespace {
// Struct_141518dd0_shadowMapOrMaskPasses: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141518dd0_shadowMapOrMaskPasses {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_141518dd0_occlusionPasses: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141518dd0_occlusionPasses {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_141518dd0_volumetricShadowUtilityPasses: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141518dd0_volumetricShadowUtilityPasses {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
}

namespace {
// Struct_141518b80_mat: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141518b80_mat {
    unsigned char _pad_0[0x78];
    void* textureSet;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_141518b80_mat) == 0x80, "Struct_141518b80_mat layout");
}

namespace {
// Struct_141518fc0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141518fc0_this {
    unsigned char _pad_0[0x98];
    long long unk98;  // 98
    unsigned char _pad_A0[0x8];
    long long unkA8;  // A8
};
static_assert(sizeof(Struct_141518fc0_this) == 0xB0, "Struct_141518fc0_this layout");
}

namespace {
// Struct_14151bcb0_material: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14151bcb0_material {
    unsigned char _pad_0[0x80];
    float alpha;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151bcb0_material) == 0x84, "Struct_14151bcb0_material layout");
}

namespace {
// Struct_14151bcb0_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14151bcb0_r {
    unsigned char _pad_0[0x1C];
    char accumulationHint;  // 1C  src: GUESS (low) (field of BSRenderPass)
};
static_assert(sizeof(Struct_14151bcb0_r) == 0x1D, "Struct_14151bcb0_r layout");
}

namespace {
// Struct_14151c400_shaderData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14151c400_shaderData {
    unsigned char _pad_0[0x30];
    unsigned short flags;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14151c400_shaderData) == 0x32, "Struct_14151c400_shaderData layout");
}

namespace {
// Struct_141518b80_ts: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141518b80_ts {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141518b80_ts) == 0x8, "Struct_141518b80_ts layout");
}
struct BSEffectShader;
struct BSUtilityShader;

// Opaque_14151c400_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14151c400_ctx;

namespace {
// Struct_141518dd0_colorBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141518dd0_colorBlock {
    unsigned long long colorRedGreen;           // 00  src: GUESS (low)
    unsigned int colorBlue;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141518dd0_colorBlock) == 0x10, "Struct_141518dd0_colorBlock layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long BSShaderProperty_SetFlags(BSShaderProperty* self, char bit, char on);  // 1414e7ef0
extern "C" BSLightingShaderProperty* BSLightingShaderProperty_ctor(char* self);  // 141518dd0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ClonedObj {
    char pad[0x160];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p);
    }

    __forceinline ClonedObj() {
        BSLightingShaderProperty_ctor((char*)this);
    }
};

struct Vec3Data {
    uint64_t lo;
    uint32_t hi;
};
}
extern "C" char* BSLightingShaderMaterialBase_CreateOnScrapHeap(unsigned int id);  // 141524370
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void NiColor_LoadBinary(void* out, NiStream* a);  // 140ef2f10
typedef unsigned long long u64;
struct NiStream;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141836258[];
extern "C" void* BSFixedString_ctor_9a7d0(void** p);  // 14019a7d0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* NiObject_ctor(void** self);  // 140edcbc0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void BSShaderProperty_LinkObject(char* self, NiStream*);  // 1414e7430
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
namespace {

struct TagScope_141518970 {
    unsigned* slot;
    unsigned old;
    TagScope_141518970(unsigned* s) : slot(s), old(*s) { *s = 0x1E; }
    ~TagScope_141518970() { *slot = old; }
};

__forceinline void setRef(char* owner /* src: GUESS (high) */, char* nw /* src: GUESS (high) */) {
    char** slotp = (char**)&((BSLightingShaderMaterialBase*)owner)->textureSet;  // src: GUESS (medium)
    char* old = *slotp;  // src: GUESS (medium)
    if (old != nw) {
        if (nw)
            _InterlockedIncrement((volatile long*)&((NiRefObject*)nw)->_refCount);
        *slotp = nw;
        if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}

}
extern "C" char BSShaderProperty_RegisterStreamables(void* self, void* stream);  // 1414e7440
extern "C" void NiColor_SaveBinary(void* a, NiStream* b);  // 140ef2fd0
extern "C" void BSShaderProperty_PostLinkObject(void* self);  // 1414e7580
// module TLS +0x768
namespace {
struct TagScope_141518d70 {
    unsigned old;
    __forceinline TagScope_141518d70(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_141518d70() { core1_tlsAllocTag = old; }
};
}
extern "C" char DAT_141b3e868[];
extern "C" unsigned long long DAT_14331d6f0;
extern "C" unsigned DAT_14331d6f8;
extern "C" char* DAT_1433d4db0;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSLightingShaderProperty_Element16_ctor(void* p);  // 14151d2f0
struct Struct_1414e7830;
extern "C" void RenderPassList_Clear(void* p);  // 1414e8530
extern "C" void BSShaderProperty_RenderPassArray_Clear(s64* listHead);  // 1414e77f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void DebugPrint_Stripped_c9850(int, void*, void*, void*);  // 1401c9850
extern "C" char DAT_141b3ea60[];
extern "C" float DAT_14331d6f4;
extern "C" void BSLightingShaderProperty_UpdateMaterialFromShaderFlags(BSShaderProperty* self, NiObjectNET* node);  // 1415195d0
extern "C" char BSShaderProperty_CanMerge(BSShaderProperty* a, BSShaderProperty* b);  // 1414e7ec0
extern "C" char DAT_1433d49d8[];

extern "C" BSUtilityShader* DAT_143698b60;
extern "C" BSEffectShader* DAT_1434866e8;
namespace {
inline float minss(float a, float b) { return (a < b) ? a : b; }
inline float maxss(float a, float b) { return (a > b) ? a : b; }
}
extern "C" long long BSShaderProperty_RenderPassArray_MoveHeadToOtherArray(long long* self, unsigned long long* a2);  // 1414e7a80
extern "C" BSRenderPass* BSShaderProperty_RenderPassArray_Add(long long* chainHead, BSShader* renderArg2, BSShaderProperty* renderArg3, BSGeometry* renderArg4, int renderArg5, char renderArg6, s64 extraArg0, s64 extraArg1, s64 extraArg2, s64 extraArg3);  // 1414e78e0

extern "C" char* sub_1414e9f60(char* a);
extern "C" unsigned int DAT_1433d3db0;
namespace {
struct TagScope_14151bcb0 {
    unsigned old;
    __forceinline TagScope_14151bcb0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14151bcb0() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" unsigned sub_141519cc0(BSShaderProperty* a1, void* a6);
extern "C" void BSLightingShaderProperty_AddTechniqueBase(void* list, unsigned id);  // 14151d030
extern "C" void BSLightingShaderProperty_AddTechniqueLightSet(BSLightingShaderProperty* list, unsigned id);  // 14151cfd0
namespace {
__forceinline void Grp(void* list /* src: GUESS (medium) */, unsigned x /* src: GUESS (medium) */) {
    BSLightingShaderProperty_AddTechniqueBase(list, x);
    BSLightingShaderProperty_AddTechniqueBase(list, x | 0x6000);
    if (x & 0x200) {
        unsigned y = x & 0xFFFFFDFF;  // src: GUESS (medium) skinned-bit-cleared copy
        BSLightingShaderProperty_AddTechniqueBase(list, y);
        BSLightingShaderProperty_AddTechniqueBase(list, y | 0x6000);
    }
}
}
// Opaque_1415199b0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415199b0_entry;
// Opaque_1415199b0_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415199b0_first;
// Opaque_1415199b0_tag: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415199b0_tag;
namespace {
// Struct_1415199b0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415199b0_candidate {
    void* unk00;  // 00
    unsigned char _pad_8[0x120];
    Struct_1415199b0_candidate* unk128;  // 128
};
}
namespace {
// Struct_1415199b0_node1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415199b0_node1 {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
}
extern "C" void* BSLightingShaderProperty_FindPerPixelLighting_Recurse(char* self);  // 141519a90
namespace {
typedef void* (*VFn0)(void*);
}
namespace {
inline void** vtab(void* o) { return *(void***)o; }
}
// Opaque_141519a90_rtti: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141519a90_rtti;
namespace {
// Struct_141518700_emissiveData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141518700_emissiveData {
    unsigned char _pad_0[0x8];
    unsigned int blue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141518700_emissiveData) == 0xC, "Struct_141518700_emissiveData layout");
}
struct MemoryManager;
namespace {
struct TagScope_1415187c0 {
    unsigned old;
    TagScope_1415187c0(unsigned t) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope_1415187c0() { core1_tlsAllocTag = old; }
};
}
extern "C" __declspec(thread) unsigned cellaudit_tls768;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope_14151d260 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_14151d260(unsigned v) {
        slot = &cellaudit_tls768;
        old = *slot;
        *slot = v;
    }
    ~TagScope_14151d260() { *slot = old; }
};
}

// sub_1415185b0  name: BSLightingShaderProperty::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_1415185b0: clone 0x160-byte shader property object
NiObject* BSLightingShaderProperty::CreateClone(NiCloningProcess* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(1415185b0);
    NiCloningProcess* cloning = cloning__p;
    TagScope scope(0x1E);  // src: GUESS (medium)

    BSLightingShaderProperty* clone = (BSLightingShaderProperty*)(new ClonedObj());  // src: GUESS (medium)
    this->CopyMembers((char*)clone, cloning);

    if (((uint64_t)*(uint32_t*)&this->flags & 0x400000ULL) > 0) {
        // Flag set: copy the emissive value in place into the clone's existing buffer
        Vec3Data* src = (Vec3Data*)this->emissiveColor;  // src: GUESS (medium)
        Vec3Data* dst = (Vec3Data*)clone->emissiveColor;  // src: GUESS (medium)
        *dst = *src;
    } else {
        NiColor* oldEmissive = this->emissiveColor;  // src: GUESS (medium)
        if (((uint64_t)*(uint32_t*)&clone->flags & 0x400000ULL) > 0)
            operator_delete_sized((__int64)clone->emissiveColor);
        clone->emissiveColor = oldEmissive;
        clone->SetFlags(0x16, 0);
    }

    _mm_storeu_ps((float*)&clone->projectedUVParams, _mm_loadu_ps((const float*)&this->projectedUVParams));
    _mm_storeu_ps((float*)&clone->projectedUVColor, _mm_loadu_ps((const float*)&this->projectedUVColor));
    clone->emissiveMult = this->emissiveMult;

    return (NiObject*)clone;
}

// sub_141518860  name: BSLightingShaderProperty::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_141518860: stores a vtable-driven counter, builds a state record and returns a vcall result on a1/a2.
void BSLightingShaderProperty::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141518860);
    BSResourceNiBinaryStream* binStream = (BSResourceNiBinaryStream*)stream->iStr;  // src: GUESS (medium) (read through the stream's binary stream)
    int readSize = 4;  // src: GUESS (medium) (in/out byte count for the read)
    unsigned int materialId;  // src: GUESS (medium) (id read from the stream, passed to CreateMaterial)
    *(int*)&binStream->_absoluteCurrentPos += ((int (*)(char*, unsigned int*, unsigned int, int*, int))binStream->_readFn)((char*)binStream, &materialId, 4, &readSize, 1);  // src: GUESS (confidence: medium) (read off the code: class BSResourceNiBinaryStream)
    BSLightingShaderMaterialBase* newMaterial = (BSLightingShaderMaterialBase*)BSLightingShaderMaterialBase_CreateOnScrapHeap(materialId);  // src: GUESS (medium) (result of CreateMaterial)
    this->SetMaterial(0, false);
    this->material = newMaterial;
    this->LoadBinary_1414e7390(stream);
    NiStream_ReadLinkID((char*)stream);
    // hosts2 fix: the emissive NiColor is ONE 12-byte local (retail [rsp+0x30..0x3b]); as a separate double + int the
    // 3-float read could land on other stack data (it overwrote the caller's saved rbx -> crash in NiStream::Load1)
    struct {
        double rg;
        int b;
    } color = {0, 0};  // src: GUESS (medium) (NiColor read from the stream)
    NiColor_LoadBinary(&color, stream);
    BSLightingEmissiveSettings* emissive = (BSLightingEmissiveSettings*)this->emissiveColor;  // src: GUESS (medium) (NiColor written from the stream)
    if (emissive && (*(unsigned int*)&this->flags & 0x400000) != 0) {
        emissive->redGreen = color.rg;
        emissive->blue = color.b;
    }
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (low) (second read of the same binary stream)
    readSize = 4;
    *(int*)&binStream2->_absoluteCurrentPos += ((int (*)(char*, char*, unsigned int, int*, int))binStream2->_readFn)((char*)binStream2, (char*)&this->emissiveMult, 4, &readSize, 1);
    return (void)(((__int64 (*)(char*, char*))(*(BSLightingShaderMaterialBase_vtbl**)newMaterial)->LoadBinary)((char*)newMaterial, (char*)stream));
}

// sub_141518970  name: BSLightingShaderProperty::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
unsigned int BSLightingShaderProperty::LinkObject_141518970(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(141518970);
    unsigned tagIdx = g_tls_index;  // src: GUESS (medium)
    char* tlsArr = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned* tagSlot = (unsigned*)(((char**)tlsArr)[(u64)tagIdx] + 0x768);  // src: GUESS (medium)
    TagScope_141518970 g(tagSlot);  // src: GUESS (low)

    BSShaderProperty_LinkObject((char*)this, kStream);
    BSShaderMaterial* material = this->material;  // src: GUESS (medium)
    void* textureSet = NiStream_GetObjectFromLinkID(kStream);  // src: GUESS (medium)
    setRef((char*)material, (char*)textureSet);

    // Detach the old material and release it after the property is updated.
    BSShaderMaterial* prevMaterial = this->material;  // src: GUESS (medium)
    this->material = nullptr;
    this->SetMaterial(prevMaterial, false);
    if (prevMaterial) {
        ((PolymorphicObject*)prevMaterial)->DeletingDtor(0);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        heap->Deallocate((u64)prevMaterial);
    }
    if ((*(unsigned int*)&this->flags & 0x1000000) == 0) {
        if (!((BSShaderProperty*)this->material)->material) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            BSShaderTextureSet* mem = (BSShaderTextureSet*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58u, 0, false);  // src: GUESS (medium)
            BSShaderTextureSet* newObj = mem;  // src: GUESS (medium)
            if (mem) {
                memset(mem, 0, 0x58u);
                NiObject_ctor((void**)newObj);
                *(void**)newObj = BSShaderTextureSet_vftable;
                EHVectorConstructorIterator(&newObj->textureNames[0], 8, 9,
                                            (void(__cdecl*)(void*))BSFixedString_ctor_9a7d0,
                                            (void(__cdecl*)(void*))BSFixedString_Release);
            } else {
                newObj = 0;
            }
            setRef((char*)this->material, (char*)newObj);
        }
        bool flag = (*(unsigned int*)&this->flags & 0x1000u) == 0;  // src: GUESS (medium)
        BSLightingShaderMaterialBase* curMaterial = (BSLightingShaderMaterialBase*)this->material;  // src: GUESS (medium)
        ((void (*)(void*, void*, unsigned long long, bool))(*(const BSLightingShaderMaterialBase_vtbl**)curMaterial)->OnLoadTextureSet)(curMaterial, kStream->inputFilePath, 0, flag);
    }
    return g.old;
}

// sub_141518b80  name: BSLightingShaderProperty::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_141518b80 -- BSLightingShaderProperty::RegisterStreamables (vtable slot 0x1A, +0xD0).
// Base registration (sub_1414e7440, BSShaderProperty/NiObjectNET); if it succeeded forward the
// registration to the material's texture set (material = this+0x78, texture set = material+0x78,
// virtual +0xD0 = RegisterStreamables). Returns true on success.
bool BSLightingShaderProperty::RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(141518b80);
    if (!BSShaderProperty_RegisterStreamables(this, kStream)) return false;
    BSShaderMaterial* mat = this->material;  // src: GUESS (medium) material is BSShaderMaterial, no member layout for +0x78
    if (mat) {
        // texture set pointer is held at material+0x78 (no header layout yet)
        Struct_141518b80_ts* ts = (Struct_141518b80_ts*)*(void***)&((Struct_141518b80_mat*)mat)->textureSet;  // src: GUESS (medium) texture set pointer held at material+0x78
        ((void (*)(void*, void*))((void**)ts->unk00)[0xd0 / 8])(ts, kStream);
    }
    return true;
}

// sub_141518bd0  name: BSLightingShaderProperty::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_141518bd0: emits sized-buffer writes via a2+0x2a0 sink, dispatches a1 sub-objects, tail-jumps vfunc 0x60
void BSLightingShaderProperty::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(141518bd0);
    BSShaderMaterial* material = this->material;  // src: GUESS (medium)
    int value = ((int (*)(void*))(*(BSShaderMaterial_vtbl**)material)->GetFeature)(material);  // src: GUESS (low)
    int elemSize = 4;  // src: GUESS (low)
    NiBinaryStream* sink = kStream->oStr;  // src: GUESS (medium)
    int written = (*(int (**)(void*, void*, int, void*, int))(&sink->_writeFn))(sink, &value, 4, &elemSize, 1);  // src: GUESS (low)
    *(int*)&sink->_absoluteCurrentPos += written;
    this->BSShaderProperty::SaveBinary(kStream);
    kStream->SaveLinkID((NiObject*)(((Struct_141518b80_mat*)this->material)->textureSet));
    NiColor* emissiveColor = this->emissiveColor;  // src: GUESS (medium)
    if (emissiveColor) {
        NiColor_SaveBinary(emissiveColor, kStream);
    } else {
        // no emissive color: write three zero ints as placeholder
        NiBinaryStream* sink2 = kStream->oStr;  // src: GUESS (medium)
        value = 0;
        elemSize = 4;
        int written2 = (*(int (**)(void*, void*, int, void*, int))(&sink2->_writeFn))(sink2, &value, 4, &elemSize, 1);  // src: GUESS (low)
        elemSize = 4;
        *(int*)&sink2->_absoluteCurrentPos += written2;
        NiBinaryStream* sink3 = kStream->oStr;  // src: GUESS (medium)
        value = 0;
        int written3 = (*(int (**)(void*, void*, int, void*, int))(&sink3->_writeFn))(sink3, &value, 4, &elemSize, 1);  // src: GUESS (low)
        elemSize = 4;
        *(int*)&sink3->_absoluteCurrentPos += written3;
        NiBinaryStream* sink4 = kStream->oStr;  // src: GUESS (medium)
        value = 0;
        int written4 = (*(int (**)(void*, void*, int, void*, int))(&sink4->_writeFn))(sink4, &value, 4, &elemSize, 1);  // src: GUESS (low)
        *(int*)&sink4->_absoluteCurrentPos += written4;
    }
    NiBinaryStream* sink5 = kStream->oStr;  // src: GUESS (medium)
    elemSize = 4;
    int written5 = (*(int (**)(void*, void*, int, void*, int))(&sink5->_writeFn))(sink5, &this->emissiveMult, 4, &elemSize, 1);  // src: GUESS (low)
    *(int*)&sink5->_absoluteCurrentPos += written5;
    BSShaderMaterial* material2 = this->material;  // src: GUESS (medium)
    return (void)((*(long long (**)(void*, void*))(*(char**)material2 + 0x60))(material2, kStream));
}

// sub_141518d70  name: BSLightingShaderProperty::PostLinkObject  // src: COMMONLIB (vtable slot 0x1e: void PostLinkObject(NiStream& a_stream) override)
// sub_141518d70 -- BSLightingShaderProperty::PostLinkObject (vtable slot 0x1E, +0xF0).
// Runs the base PostLinkObject (sub_1414e7580 -> sub_140eeb800) under the allocation-tag
// scope 0x1E (module TLS +0x768).
void BSLightingShaderProperty::PostLinkObject(NiStream* stream) {
    SKD_FN(141518d70);
    TagScope_141518d70 tag(0x1e);
    BSShaderProperty_PostLinkObject(this);
}

// sub_141518dd0  name: BSLightingShaderProperty::BSLightingShaderProperty  // src: FO4_PDB (order: between 141518d70 and 1415191c0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 349, here 483)
// sub_141518dd0: BSLightingShaderProperty constructor (base init, vtable, field defaults, sub-object setup)
BSLightingShaderProperty* BSLightingShaderProperty::Construct() {
    SKD_FN(141518dd0);
    BSLightingShaderProperty* self = this;  // src: GUESS (high)
    ((BSShaderProperty*)self)->Construct();
    (*(const BSLightingShaderProperty_vtbl**)(self)) = (const BSLightingShaderProperty_vtbl*)BSLightingShaderProperty_vftable;
    // render pass arrays: 3 entries of 0x10 bytes with ctor/dtor callbacks
    EHVectorConstructorIterator(&self->arrayQueue, 0x10, 3, (void(__cdecl*)(void*))BSLightingShaderProperty_Element16_ctor, (void(__cdecl*)(void*))RenderPassList_Clear);
    *(unsigned long long*)&self->shadowMapOrMaskPasses = 0;
    ((Struct_141518dd0_shadowMapOrMaskPasses*)(&self->shadowMapOrMaskPasses))->unk08 = 0;
    *(unsigned long long*)&self->occlusionPasses = 0;
    ((Struct_141518dd0_occlusionPasses*)(&self->occlusionPasses))->unk08 = 0;
    *(unsigned long long*)&self->volumetricShadowUtilityPasses = 0;
    ((Struct_141518dd0_volumetricShadowUtilityPasses*)(&self->volumetricShadowUtilityPasses))->unk08 = 0;
    self->depthPass = nullptr;
    // 0x3F800000 (1.0f) stored as 8 bytes over emissiveMult/forcedDarkness
    *(unsigned long long*)&self->emissiveMult = 0x3F800000u;
    *(unsigned*)&self->specularLODFade = 0x3F800000u;
    *(unsigned*)&self->envmapLODFade = 0x3F800000u;
    *(unsigned long long*)&self->landBlendFade = 0x3F800000u;
    *(unsigned long long*)&self->projectedUVParams.green = 0;
    *(unsigned int*)&self->projectedUVParams.alpha = 0;
    *(unsigned int*)&self->projectedUVColor.red = 0x3F19999Au;
    *(unsigned int*)&self->projectedUVColor.green = 0x3F333333u;
    *(unsigned int*)&self->projectedUVColor.blue = 0x3F4CCCCDu;
    *(unsigned int*)&self->projectedUVColor.alpha = 0x3F800000u;
    self->baseTechniqueID = -1;
    // pad130 and the two queue indices are written as one dword
    *(unsigned*)&self->pad130 = 0x201FFFFu;
    clib::BSShaderPropertyLightData* lightingLightData = &self->lightingLightData;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor((char*)lightingLightData);
    BSTArrayBase_ctor((char*)&self->lightingLightData.lights.size);
    self->lightingLightData.lightListFence = 0xFFFFFFFFu;
    self->lightingLightData.activeLightMask = 0;
    *(unsigned char*)&self->lightingLightData.lightListChanged = 0;
    ((BSShaderProperty*)self)->SetMaterial((BSShaderMaterial*)BSLightingShaderMaterialBase_pLightingDefault, 0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // allocate 0xC-byte color block, stored as emissiveColor
    Struct_141518dd0_colorBlock* colorBlock = (Struct_141518dd0_colorBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC, 0, 0);  // src: GUESS (low)
    if (colorBlock) {
        colorBlock->colorRedGreen = NiColor_BLACK;
        colorBlock->colorBlue = g_TESObjectLIGH_GenDynamic_float;
    } else {
        colorBlock = nullptr;
    }
    self->emissiveColor = (NiColor*)colorBlock;
    self->lightData = (BSShaderPropertyLightData*)&self->lightingLightData;
    ((void (*)(BSShaderProperty* self, int id, bool flag))BSShaderProperty_SetFlags)(self, 0x16, 1);
    ((void (*)(BSShaderProperty* self, int id, bool flag))BSShaderProperty_SetFlags)(self, 0x1F, 1);
    ((void (*)(BSShaderProperty* self, int id, bool flag))BSShaderProperty_SetFlags)(self, 0x20, 1);
    return self;
}

// sub_141518fc0  name: BSLightingShaderProperty::~BSLightingShaderProperty  // src: FO4_PDB (??1BSLightingShaderProperty@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 3.7 above the next one)
// BSLightingShaderProperty destructor body (vftable reset, member teardown, tail-jump to base dtor).
void** BSLightingShaderProperty::Destruct() {
    SKD_FN(141518fc0);
    BSRenderPass* depthPass;  // src: GUESS (high)
    // reset vftable first so base-class calls see the base layout
    *(void**)this = BSLightingShaderProperty_vftable;
    BSShaderProperty_RenderPassArray_Clear((__int64*)&this->arrayQueue);
    BSShaderProperty_RenderPassArray_Clear(&((Struct_141518fc0_this*)this)->unk98);
    BSShaderProperty_RenderPassArray_Clear(&((Struct_141518fc0_this*)this)->unkA8);
    BSShaderProperty_RenderPassArray_Clear((__int64*)&this->shadowMapOrMaskPasses);
    BSShaderProperty_RenderPassArray_Clear((__int64*)&this->occlusionPasses);
    BSShaderProperty_RenderPassArray_Clear((__int64*)&this->volumetricShadowUtilityPasses);
    depthPass = this->depthPass;
    if (depthPass) {
        depthPass->ClearRenderPass();
        this->depthPass = 0;
    }
    this->BSShaderProperty::DoClearRenderPasses();
    if (*(unsigned int*)&this->flags & 0x400000) {
        ((void (*)(void*, unsigned))operator_delete_sized)(this->emissiveColor, 0xc);
    }
    if (this->lightingLightData.lights.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->lightingLightData);
        this->lightingLightData.lights.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->lightingLightData.lights.size);
    }
    BSTArrayHeapAllocator_dtor(&this->lightingLightData);
    BSShaderProperty_RenderPassArray_Clear((__int64*)&this->volumetricShadowUtilityPasses);
    BSShaderProperty_RenderPassArray_Clear((__int64*)&this->occlusionPasses);
    BSShaderProperty_RenderPassArray_Clear((__int64*)&this->shadowMapOrMaskPasses);
    CRT_EHVectorDestructorIterator(&this->arrayQueue, 0x10, 3, (void (*)(void*))RenderPassList_Clear);
    return (void**)this->DestroyMembers();
}

// sub_1415191c0  name: BSLightingShaderProperty::SetupGeometry  // src: COMMONLIB (vtable slot 0x27: bool SetupGeometry(BSGeometry* a_geometry) override)
// Post-process an object's flags: walk child chain via vtable +0x28, run helper calls, and set flag bits in a2.
bool BSLightingShaderProperty::SetupGeometry(BSGeometry* geometry /* src: GUESS (high) */) {
    SKD_FN(1415191c0);
    ((void (*)(BSShaderProperty* self, unsigned int id, bool flag))BSShaderProperty_SetFlags)(this, 0x25, ((*(unsigned int*)(&geometry->vertexDesc) >> 0x16) & 0x3c) != 0);
    char* parentSlot = (char*)(&geometry->parent);  // src: GUESS (low)
    NiAVObject* node = geometry;  // src: GUESS (medium)
    if (geometry->parent) {
        bool atEnd;  // src: GUESS (low)
        do {
            if (((NiObject*)node)->AsFadeNode())
                break;
            node = (NiAVObject*)*(char**)parentSlot;
            atEnd = node->parent == nullptr;
            parentSlot = (char*)&node->parent;
        } while (!atEnd);
    }
    uint64_t geomFlags = *(uint64_t*)(&geometry->vertexDesc);  // src: GUESS (low)
    if ((geomFlags & 0x80200000000000ULL) == 0) {
        DebugPrint_Stripped_c9850(10, str_SSHasNoTexcoordsAndWillNotRenderUseTheEffect, node->name.data, geometry->name.data);
        geometry->flags |= 1;
        geomFlags = *(uint64_t*)(&geometry->vertexDesc);
    }
    if ((geomFlags & 0x401000000000000ULL) == 0 && (*(unsigned int*)(&this->flags) & 0x1000) == 0)
        geometry->flags |= 1;
    u64 propFlags = this->flags;  // src: GUESS (medium)
    u64 flagsNow = propFlags;  // src: GUESS (medium)
    if ((propFlags & 0x2000000000000000ULL) && !(propFlags & 0x2000000000ULL)) {
        ((void (*)(BSShaderProperty* self, unsigned int id, bool flag))BSShaderProperty_SetFlags)(this, 0x3d, false);
        flagsNow = this->flags;
    }
    if ((flagsNow & 0x20000) && geometry->skinInstance == 0) {
        ((void (*)(BSShaderProperty* self, unsigned int id, bool flag))BSShaderProperty_SetFlags)(this, 0x11, false);
        flagsNow = this->flags;
    }
    if (flagsNow & 1) {
        BSLightingShaderMaterialBase* mat = (BSLightingShaderMaterialBase*)this->material;  // src: GUESS (medium)
        __m128 xy = _mm_castpd_ps(_mm_load_sd((double*)&mat->specularColor));  // src: GUESS (low)
        float scale = mat->specularColorScale;  // src: GUESS (low)
        float rx = scale * _mm_cvtss_f32(xy);  // src: GUESS (low)
        float rz = scale * mat->specularColor.blue;  // src: GUESS (low)
        float ry = scale * _mm_cvtss_f32(_mm_shuffle_ps(xy, xy, 0x55));  // src: GUESS (low)
        if (rx == (*(float*)&NiColor_BLACK) && ry == g_Moon_Update_float && rz == (*(float*)&g_TESObjectLIGH_GenDynamic_float))
            this->SetFlags(0, false);
    }
    return 1;
}

// sub_141519360  name: BSLightingShaderProperty::SetupGeometry  // src: FO4_PDB (?SetupGeometry@BSLightingShaderProperty@@UEAA_NPEAVBSGeometry@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSLightingShaderProperty::FinishSetupGeometry)
// sub_141519360 -- BSLightingShaderProperty vtable slot 0x1C: push the geometry's shader flags into
// the property (sub_1415195d0((BSShaderProperty*)self, (NiObjectNET*)geom)) and report success.
bool BSLightingShaderProperty::FinishSetupGeometry(BSGeometry* node) {
    SKD_FN(141519360);
    BSLightingShaderProperty_UpdateMaterialFromShaderFlags(this, node);
    return true;
}

// sub_141519740  name: BSLightingShaderProperty::CanMerge  // src: COMMONLIB (vtable slot 0x30: bool CanMerge(const BSShaderProperty* a_other) override)
// sub_141519740: gated compare of float-vector fields (+0xF0) and scalar (+0xF8) of two objects
bool BSLightingShaderProperty::CanMerge(BSShaderProperty* other) {
    SKD_FN(141519740);
    if (BSShaderProperty_CanMerge(this, other)) {
        BSLightingShaderProperty* lightingOther = 0;  // src: GUESS (medium) (set only when RTTI matches)
        if (other && (char*)other->GetRTTI() == BSLightingShaderProperty_ms_RTTI)
            lightingOther = (BSLightingShaderProperty*)other;
        if (lightingOther) {
            float* selfColor = (float*)this->emissiveColor;  // src: GUESS (medium) (NiColor components)
            float* otherColor = (float*)lightingOther->emissiveColor;  // src: GUESS (medium) (NiColor components)
            if (!selfColor) {
                if (otherColor)
                    return 0;
                goto LABEL_15;
            }
            if (otherColor && otherColor[0] == selfColor[0] && otherColor[1] == selfColor[1] && otherColor[2] == selfColor[2]) {
            LABEL_15:
                if (lightingOther->emissiveMult == this->emissiveMult)
                    return 1;
            }
        }
    }
    return 0;
}

struct BSLightingShader;

extern "C" void BSShaderProperty_RenderPassArray_ClearAfter(clib::BSShaderProperty__RenderPassArray* passes, BSRenderPass* last);  // 1414e7830: frees those behind `last`, or all
// Sets up the old pass, or appends a new one if that is null.
extern "C" BSRenderPass* BSShaderProperty_RenderPassArray_Replace(clib::BSShaderProperty__RenderPassArray* passes, BSRenderPass* old, void* shader, BSShaderProperty* property, BSGeometry* geometry, unsigned int technique);  // 1414e79f0
extern "C" void BSRenderPass_SetLights(BSRenderPass* pass, unsigned char count, BSLight* const* lights);  // 141555390: sets its lights
extern "C" int BSShaderLightData_CountShadowLights(BSShaderLightData* lightData, BSShaderProperty* property);  // 141569380: the number of lamps that cast shadows on it
// Lists the lights for a pass, the sun first, and returns their number.
extern "C" unsigned int sub_141569550(BSShaderLightData* lightData, BSLight** lights, unsigned int maxCount, unsigned int* shadowLightCount, ShadowSceneNode* scene, BSShaderProperty* property, bool withShadows, bool* sunShadows, bool firstPerson, unsigned int firstPersonMask);
// How much of something is left at a distance between `start` and `end`; false if nothing. The second one resets the
// state if the distance crossed the end since the last time.
extern "C" bool BSShaderProperty_ProcessFadingLODFeature_e8420(float distance, float start, float end, float* fade);  // 1414e8420
extern "C" bool BSShaderProperty_ProcessFadingLODFeature_e8480(float distance, float oldDistance, float start, float end, float* fade, int* renderPassState);  // 1414e8480

extern "C" BSLightingShader* DAT_143436400;
extern "C" const bool DAT_1420d68f4;  // no sun shadows
extern "C" const bool DAT_1420d68f5;  // shows what is hidden from the local map
extern "C" const bool DAT_143336405;  // alpha tests everything that can be
extern "C" const bool DAT_1420d6cd0;  // bEnableStippleFade:Display
extern "C" const bool DAT_1420d6ce8;  // bEnableImprovedSnow:Display
extern "C" const bool DAT_1420d9668;  // bSimpleLighting:Display
extern "C" BSFadeNode* DAT_1433d3ca0;  // the fade node of what has none
extern "C" const float DAT_1420d6bb8;  // where specular light starts to fade, and where it ends
extern "C" const float DAT_1420d6bbc;
extern "C" const float DAT_1420d6bc0;  // environment maps
extern "C" const float DAT_1420d6bc4;
extern "C" const float DAT_1420d6bc8;  // decals
extern "C" const float DAT_1420d6bcc;
extern "C" const float DAT_1420d6c70;  // fRefractionLODFadeStart:LightingShader
extern "C" const float DAT_1420d6c88;  // fRefractionLODFadeEnd:LightingShader
extern "C" const float DAT_141b3eac4;  // 1 / 30000

namespace {

using namespace shaderflag;
using PassList = clib::BSShaderProperty__RenderPassArray;

const int kAllocationTag = 0x1E;
const unsigned int kChangesLOD = 0x8000000;  // NiAVObject::flags: its fade node blends between two levels of detail
const unsigned short kAlphaBlend = 1;  // NiAlphaProperty::alphaFlags
const unsigned short kAlphaTest = 0x200;
const int kStateUnknown = 0x7FFFFFFF;  // lastRenderPassState: the passes have to be made again
const int kMaxLights = 16;

const uint64_t kAnyDecal = kDecal | kDynamicDecal;
const uint64_t kAnyRefraction = kTempRefraction | kRefraction;
const uint64_t kAnyLOD = kLODLandscape | kLODObjects | kHDLODObjects;

enum RenderMode {  // src: GUESS (confidence: medium) (which techniques they lead to)
    kModeDepth = 0x0C,
    kModeShadowmap = 0x0D,
    kModeShadowmapClamped = 0x0E,
    kModeShadowmapPb = 0x0F,
    kModeFirstPersonShadowmask = 0x11,
    kModeFirstPerson = 0x16,
    kModeDebug = 0x1B,
};

// BSRenderPass::accumulationHint, the group the pass is drawn with. src: GUESS (confidence: medium) (who gets them)
enum PassGroup : uint8_t {
    kGroupDefault = 0,
    kGroupBlended = 1,
    kGroupDecals = 2,
    kGroupOverlays = 3,  // blended decals and effects
    kGroupRefraction = 4,
    kGroupNormals = 5,
    kGroupLODLandscape = 6,
    kGroupLODObjects = 7,
    kGroupVolumetricShadows = 8,
    kGroupFading = 9,
    kGroupOtherLOD = 10,
    kGroupTrees = 11,
    kGroupDepthFirst = 14,
    kGroupUnshadowed = 15,
    kGroupBlockedOut = 16,
};

struct AllocationTagScope {
    unsigned int old = core1_tlsAllocTag;
    __forceinline AllocationTagScope() { core1_tlsAllocTag = kAllocationTag; }
    __forceinline ~AllocationTagScope() { core1_tlsAllocTag = old; }
};

// BSFadeNode::meshLODLevels and fadeStateFlags
__forceinline uint8_t LODMode(const BSFadeNode* node) { return node->meshLODLevels & 0xF; }
__forceinline uint8_t OtherLODMode(const BSFadeNode* node) { return LODMode(node) | 0x80; }
__forceinline bool IsBlendingLOD(const BSFadeNode* node) { return (node->fadeStateFlags & 0x70) != 0x20; }

__forceinline bool IsBlended(const NiAlphaProperty* alpha) { return alpha && (alpha->alphaFlags & kAlphaBlend); }
__forceinline bool IsAlphaTested(const NiAlphaProperty* alpha) { return alpha && (alpha->alphaFlags & kAlphaTest); }

__forceinline float MaterialAlpha(const BSShaderProperty* property) {
    return reinterpret_cast<const BSLightingShaderMaterialBase*>(property->material)->materialAlpha;
}

__forceinline bool HasBlockOutTexture(const BSShaderProperty* property) {
    const auto* effect = reinterpret_cast<const Struct_1414e7640*>(property->effectData);
    return effect && effect->effectTexture;
}

__forceinline BSShaderLightData* LightData(const BSShaderProperty* property) {
    return reinterpret_cast<BSShaderLightData*>(property->lightData);
}

__forceinline BSRenderPass* Head(const PassList* passes) { return static_cast<BSRenderPass*>(passes->head); }

__forceinline void FreePasses(PassList* passes) { BSShaderProperty_RenderPassArray_Clear(reinterpret_cast<s64*>(passes)); }

__forceinline void SetNoLights(BSRenderPass* pass) { BSRenderPass_SetLights(pass, 0, nullptr); }

// Makes passes from the old ones of a list, in order.
struct PassWriter {
    PassList* passes;
    BSShaderProperty* property;
    BSRenderPass* old;  // the next one to use again
    BSRenderPass* last = nullptr;  // the last one made

    __forceinline PassWriter(PassList* list, BSShaderProperty* owner) : passes(list), property(owner), old(Head(list)) {}

    __forceinline BSRenderPass* Add(void* shader, BSGeometry* geometry, unsigned int technique) {
        last = BSShaderProperty_RenderPassArray_Replace(passes, old, shader, property, geometry, technique);
        old = last->next;
        return last;
    }

    // While two levels of detail blend into each other, the passes of one are made again for the other, with the given
    // shader or their own.
    __forceinline void AddForOtherLOD(const BSRenderPass* first, void* shader, bool withExtraParam) {
        const uint8_t mode = OtherLODMode(property->fadeNode);
        for (const BSRenderPass* source = first; source && source->accumulationHint != kGroupOtherLOD; source = source->next) {
            BSRenderPass* pass = Add(shader ? shader : source->shader, source->geometry, source->passEnum);
            BSRenderPass_SetLights(pass, source->numLights, source->numLights ? source->sceneLights : nullptr);
            if (withExtraParam)
                pass->extraParam = source->extraParam;
            pass->LODMode = mode;
            pass->accumulationHint = kGroupOtherLOD;
        }
    }

    __forceinline void Finish() { BSShaderProperty_RenderPassArray_ClearAfter(passes, last); }
};

// Returns the fade of a decal after the distance has been taken into account.
__forceinline float FadeDecal(BSLightingShaderProperty* property, const BSGeometry* geometry, const BSShaderAccumulator* accumulator,
                              float distance, float oldDistance, float fade) {
    float decalFade;
    bool isVisible;
    if (property->fadeNode == NiPointer_BSFadeNode_BSFadeNode_spNullFadeNode) {
        const float z = geometry->worldBound.center.z - accumulator->eyePosition.z;
        const float y = geometry->worldBound.center.y - accumulator->eyePosition.y;
        const float x = geometry->worldBound.center.x - accumulator->eyePosition.x;
        const float length = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y + z * z)));
        const float relative = maxss(minss((length - geometry->worldBound.radius) * kFloat_3p333333em5, 1.0f), 0.0f);
        decalFade = 1.0f;
        isVisible = BSShaderProperty_ProcessFadingLODFeature_e8420(relative, g_BSLightingShaderProperty_float_5, g_BSLightingShaderProperty_float_6, &decalFade);
    } else {
        isVisible = BSShaderProperty_ProcessFadingLODFeature_e8480(distance, oldDistance, g_BSLightingShaderProperty_float_5, g_BSLightingShaderProperty_float_6, &decalFade, &property->lastRenderPassState);
    }
    return isVisible ? fade * decalFade : 0.0f;
}

// Takes away from `flags` what is too far away to be seen. Returns false if nothing is left to draw.
__forceinline bool FadeByDistance(BSLightingShaderProperty* property, const BSGeometry* geometry,
                                  const BSShaderAccumulator* accumulator, uint64_t* flags, float* fade) {
    const BSFadeNode* node = property->fadeNode;
    const float distance = node->currentShaderLODLevel;
    const float oldDistance = reinterpret_cast<const float&>(node->previousShaderLODLevel);
    int* state = &property->lastRenderPassState;
    if ((*flags & (kSpecular | kMultiIndexSnow)) &&
        !BSShaderProperty_ProcessFadingLODFeature_e8480(distance, oldDistance, g_BSLightingShaderProperty_float, g_BSLightingShaderProperty_float_2, &property->specularLODFade, state))
        *flags &= ~kSpecular;
    if ((*flags & kAnyDecal) && !(*flags & (kMultiIndexSnow | kNoFade)))
        *fade = FadeDecal(property, geometry, accumulator, distance, oldDistance, *fade);
    if ((*flags & kEnvMap) &&
        !BSShaderProperty_ProcessFadingLODFeature_e8480(distance, oldDistance, g_BSLightingShaderProperty_float_3, g_BSLightingShaderProperty_float_4, &property->envmapLODFade, state) &&
        !(*flags & kSnow))
        *flags &= ~kEnvMap;
    return !(*flags & kAnyRefraction) || (*flags & kNoFade) ||
           BSShaderProperty_ProcessFadingLODFeature_e8480(distance, oldDistance, fRefractionLODFadeStart_LightingShader, fRefractionLODFadeEnd_LightingShader, &property->envmapLODFade, state);
}

// The bits that tell a shader of the utility sort what the vertices have.
__forceinline unsigned int UtilityVertexBits(uint64_t flags) {
    unsigned int technique = utilitytech::kTexture;
    if (flags & kVertexColors)
        technique |= utilitytech::kVertexColor;
    if (flags & kSkinned)
        technique |= utilitytech::kSkinned;
    if (!(flags & kModelSpaceNormals))
        technique |= utilitytech::kNormals | utilitytech::kBinormalTangent;
    return technique;
}

// The normals that bend what is seen through the object.
__forceinline void AddRefractionPass(PassWriter* writer, BSGeometry* geometry, uint64_t flags) {
    unsigned int technique = UtilityVertexBits(flags) | utilitytech::kRenderNormal;
    if (flags & kRefractionFalloff)
        technique |= utilitytech::kRenderNormalFalloff;
    if (flags & kNonProjectiveShadows)
        technique |= utilitytech::kRenderNormalClamp;
    SetNoLights(writer->Add(BSUtilityShader_pInstance, geometry, technique + utilitytech::kFirst));
    writer->last->accumulationHint = kGroupRefraction;
}

__forceinline void AddClearNormalsPass(PassWriter* writer, BSGeometry* geometry, uint64_t flags) {
    const unsigned int technique = UtilityVertexBits(flags) | utilitytech::kRenderNormalClear;
    SetNoLights(writer->Add(BSUtilityShader_pInstance, geometry, technique + utilitytech::kFirst));
    writer->last->accumulationHint = kGroupNormals;
}

// What the pass that lights the object depends on.
struct Lighting {
    uint64_t flags;  // the property's, without what is too far away
    const NiAlphaProperty* alpha;
    float fade;
    bool isTransparent;  // blended, or faded
    bool isStippled;  // fades by leaving out pixels
    bool isAlphaTested;
    bool withShadows;
    bool sunShadows;
    bool shadowMask;  // reads the shadows from the mask drawn before
    unsigned int shadowLightCount;
    unsigned int otherLightCount;
    bool drawsDepthFirst;
};

__forceinline void DropShadows(Lighting* lighting) {
    lighting->sunShadows = false;
    lighting->shadowMask = false;
    lighting->shadowLightCount = 0;
}

__forceinline bool HasNoShadows(const Lighting& lighting) {
    return !lighting.sunShadows && !lighting.shadowMask && !lighting.shadowLightCount;
}

__forceinline void ChooseGroup(BSLightingShaderProperty* property, BSRenderPass* pass, Lighting* lighting) {
    const uint64_t flags = lighting->flags;
    if (flags & kAnyDecal) {
        pass->accumulationHint = lighting->isTransparent ? kGroupOverlays : kGroupDecals;
    } else if (!lighting->isTransparent) {
        if (flags & kAnyLOD)
            pass->accumulationHint = (flags & kLODLandscape) ? kGroupLODLandscape : kGroupLODObjects;
        else if (flags & kTreeAnim)
            pass->accumulationHint = kGroupTrees;
        else if (HasNoShadows(*lighting))
            pass->accumulationHint = kGroupUnshadowed;
    } else if (lighting->fade >= 1.0f) {
        pass->accumulationHint = kGroupBlended;
    } else if (flags & kScreendoorAlphaFade) {
        pass->accumulationHint = kGroupOtherLOD;
        DropShadows(lighting);
    } else {
        lighting->drawsDepthFirst = !IsBlended(lighting->alpha);
        if (lighting->isStippled && lighting->drawsDepthFirst) {
            lighting->isStippled = false;
            property->alpha = MaterialAlpha(property);
            if (flags & kTreeAnim)
                pass->accumulationHint = kGroupTrees;
            else if (HasNoShadows(*lighting))
                pass->accumulationHint = kGroupUnshadowed;
        } else {
            pass->accumulationHint = kGroupFading;
        }
    }
}

// The last line that applies decides.
const struct {
    uint64_t mask;
    uint64_t value;
    lightingtech::Type type;
} kLightingTypes[] = {
    {kEnvMap, kEnvMap, lightingtech::kTypeEnvmap},
    {kGlowMap, kGlowMap, lightingtech::kTypeGlowmap},
    {kParallax | kParallaxOcclusion, kParallax, lightingtech::kTypeParallax},
    {kFace, kFace, lightingtech::kTypeFacegen},
    {kFaceGenRGBTint, kFaceGenRGBTint, lightingtech::kTypeFacegenRGBTint},
    {kHairTint, kHairTint, lightingtech::kTypeHair},
    {kParallaxOcclusion, kParallaxOcclusion, lightingtech::kTypeParallaxOcc},
    {kMultiTextureLandscape, kMultiTextureLandscape, lightingtech::kTypeMTLand},
    {kNoLODLandBlend, kNoLODLandBlend, lightingtech::kTypeMTLandLODBlend},
    {kLODLandscape, kLODLandscape, lightingtech::kTypeLODLandNoise},
    {kLODObjects, kLODObjects, lightingtech::kTypeLODObjects},
    {kHDLODObjects, kHDLODObjects, lightingtech::kTypeLODObjectHD},
    {kMultiLayerParallax, kMultiLayerParallax, lightingtech::kTypeMultilayerParallax},
    {kTreeAnim, kTreeAnim, lightingtech::kTypeTreeAnim},
    {kProjectedUV | kMultiIndexSnow, kProjectedUV | kMultiIndexSnow, lightingtech::kTypeMultiIndexSparkle},
    {kEyeReflect, kEyeReflect, lightingtech::kTypeEye},
};

// BSLightingShaderMaterialLandscape: one of the six layers is snow.
__forceinline bool HasSnowLayer(const BSGeometry* geometry) {
    const auto* layerIsSnow = reinterpret_cast<const float*>(reinterpret_cast<const char*>(geometry->shaderProperty->material) + 0x118);
    for (int layer = 0; layer < 6; ++layer)
        if (layerIsSnow[layer] == 1.0f)
            return true;
    return false;
}

__forceinline unsigned int LightingTechnique(const BSLightingShaderProperty* property, const BSGeometry* geometry, const Lighting& lighting) {
    const uint64_t flags = lighting.flags;
    unsigned int technique = min(lighting.otherLightCount, 7u) << lightingtech::kOtherLightsShift |
                             min(lighting.shadowLightCount, 4u) << lightingtech::kShadowLightsShift;
    const auto set = [&technique](bool condition, unsigned int bits) {
        if (condition)
            technique |= bits;
    };
    const bool isProjectedSnow = (property->flags & kSoftEffect) && !(flags & (kAnyLOD | kNoLODLandBlend)) && bEnableImprovedSnow_Display;
    const bool isSnow = (flags & kSnow) && !(flags & (kAnyLOD | kNoLODLandBlend | kTreeAnim)) && bEnableImprovedSnow_Display;
    set(flags & kVertexColors, lightingtech::kVertexColor);
    set(flags & kSkinned, lightingtech::kSkinned);
    set(flags & kModelSpaceNormals, lightingtech::kModelSpaceNormals);
    set(flags & (kSpecular | kMultiIndexSnow), lightingtech::kSpecular);
    set(flags & kSoftLighting, lightingtech::kSoftLighting);
    set(flags & kRimLighting, lightingtech::kRimLighting);
    set(flags & kBackLighting, lightingtech::kBackLighting);
    set(lighting.shadowMask, lightingtech::kDefShadow);
    set(lighting.sunShadows, lightingtech::kShadowDir);
    set(flags & kProjectedUV, lightingtech::kProjectedUV);
    set((flags & kProjectedUV) && isProjectedSnow, lightingtech::kBaseObjectIsSnow);
    set(flags & kAnisotropicLighting, lightingtech::kAnisoLighting);
    set(((flags & kAnyDecal) && !(flags & kMultiIndexSnow)) || lighting.isAlphaTested, lightingtech::kDoAlphaTest);
    set(isSnow || isProjectedSnow, lightingtech::kSnow | lightingtech::kSpecular);
    set(flags & kCharacterLighting, lightingtech::kCharacterLight);
    set(lighting.isStippled, lightingtech::kAdditionalAlphaMask);
    set((flags & kHairTint) && (flags & kZBufferWrite) && (flags & kAnyDecal), lightingtech::kProjectedUV);
    if (bSimpleLighting_Display)
        return technique;

    unsigned int type = lightingtech::kTypeNone;
    for (const auto& line : kLightingTypes)
        if ((flags & line.mask) == line.value)
            type = line.type;
    if (flags & kMultiTextureLandscape)
        set(HasSnowLayer(geometry) && bEnableImprovedSnow_Display, lightingtech::kSnow);
    return technique | type << lightingtech::kTypeShift;
}

// Which shadow maps of the sun the object is in.
__forceinline uint8_t SunShadowMaps(const BSShaderLightData* lightData, const ShadowSceneNode* scene) {
    unsigned int maps = 0;
    const unsigned int count = scene->sunShadowDirLight->shadowMapCount;
    for (unsigned int map = 0; map < count; ++map)
        maps |= lightData->renderPassFlags >> 1 & 1u << map;
    return maps;
}

__forceinline void AddLightingPass(PassWriter* writer, BSLightingShaderProperty* property, BSGeometry* geometry, ShadowSceneNode* scene,
                                   bool isFirstPerson, uint8_t lodMode, bool usesShadowMask, Lighting* lighting) {
    const uint64_t flags = lighting->flags;
    BSRenderPass* pass = writer->Add(BSLightingShader_pInstance, geometry, 0);
    pass->LODMode = lodMode;
    BSLight* lights[kMaxLights];
    const unsigned int lightCount =
        sub_141569550(LightData(property), lights, kMaxLights, &lighting->shadowLightCount, scene, property, lighting->withShadows,
                      &lighting->sunShadows, isFirstPerson, scene->firstPersonShadowMask);
    BSRenderPass_SetLights(pass, lightCount, lights);
    pass->shadowLightCount = lighting->shadowLightCount;
    lighting->otherLightCount = lightCount - 1;

    const bool takesShadows = (flags & (kReceiveShadows | kAnyDecal | kAssumeShadowmask)) || property->shadowMapOrMaskPasses.unk00;
    if (!usesShadowMask || !takesShadows)
        DropShadows(lighting);
    else
        lighting->shadowMask = lighting->shadowLightCount || lighting->sunShadows;
    ChooseGroup(property, pass, lighting);

    unsigned int technique = LightingTechnique(property, geometry, *lighting);
    uint8_t shadowMaps = 0;
    if (lighting->sunShadows && !lighting->shadowMask) {
        shadowMaps = SunShadowMaps(LightData(property), scene);
        if (!shadowMaps)
            technique &= ~(lightingtech::kShadowDir | lightingtech::kDefShadow | lightingtech::kShadowLightsMask);
    }
    pass->extraParam = shadowMaps;
    if (flags & kAnyLOD) {
        technique &= ~lightingtech::kDefShadow;
        if (flags & kMenuScreen)
            technique |= lightingtech::kWorldMap;
    }
    pass->passEnum = technique + lightingtech::kFirst;
}

// The bits of `DetermineUtilityShaderDecl` and the alpha test.
__forceinline unsigned int UtilityTechnique(BSLightingShaderProperty* property, const NiAlphaProperty* alpha) {
    unsigned int technique = property->DetermineUtilityShaderDecl();
    if (IsAlphaTested(alpha))
        technique |= utilitytech::kAlphaTest;
    return technique;
}

__forceinline void AddDepthPass(PassWriter* writer, BSLightingShaderProperty* property, BSGeometry* geometry, const NiAlphaProperty* alpha) {
    const unsigned int technique = UtilityTechnique(property, alpha) | utilitytech::kRenderDepth;
    SetNoLights(writer->Add(BSUtilityShader_pInstance, geometry, technique + utilitytech::kFirst));
    writer->last->accumulationHint = kGroupDepthFirst;
}

// Glow, rim light and the like on top of the object.
__forceinline void AddEffectPasses(PassWriter* writer, BSGeometry* geometry, const Lighting& lighting, const Struct_1414e7640* effect) {
    unsigned int technique = effecttech::kTexCoord | effecttech::kTexture | effecttech::kMembrane;
    const auto set = [&technique](bool condition, unsigned int bits) {
        if (condition)
            technique |= bits;
    };
    set(lighting.flags & kVertexColors, effecttech::kVertexColor);
    set(lighting.flags & kSkinned, effecttech::kSkinned);
    set(!(lighting.flags & kModelSpaceNormals), effecttech::kNormals | effecttech::kBinormalTangent);
    set(effect->unk7D, effecttech::kGrayscaleToColor);
    set(effect->unk7E, effecttech::kGrayscaleToAlpha);
    set(effect->unk7F, effecttech::kIgnoreTexAlpha);
    set(effect->unk80, effecttech::kProjectedUv);
    set(!effect->unk81 && IsAlphaTested(lighting.alpha), effecttech::kAlphaTest);
    set(effect->unk82, effecttech::kLighting);
    set(!effect->unk74, effecttech::kAddBlend);  // the destination is blended with "one"
    BSRenderPass* pass = writer->Add(BSEffectShader_pInstance, geometry, technique + effecttech::kFirst);
    pass->accumulationHint = lighting.fade >= 1.0f ? kGroupOverlays : kGroupBlended;
    SetNoLights(pass);

    if (!effect->effectTexture)
        return;
    // With a texture that blocks out parts, the object is drawn only where the depth pass below leaves it.
    for (BSRenderPass* other = Head(writer->passes); other; other = other->next) {
        const uint8_t group = other->accumulationHint;
        if (group == kGroupDefault || group == kGroupOverlays || group == kGroupUnshadowed)
            other->accumulationHint = kGroupBlockedOut;
    }
    technique = UtilityVertexBits(lighting.flags) | utilitytech::kAlphaTest | utilitytech::kRenderDepth | utilitytech::kGrayscaleMask;
    pass = writer->Add(BSUtilityShader_pInstance, geometry, technique + utilitytech::kFirst);
    pass->accumulationHint = kGroupDepthFirst;
    SetNoLights(pass);
}

}  // namespace

// sub_14151a160  name: BSLightingShaderProperty::GetRenderPasses  // src: COMMONLIB (vtable slot 0x2a: RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator* a_accumulator) override)
// Makes the list of passes that draw the object lit: refraction or normals, the lighting itself, the other level of
// detail, depth, and the effects on top. The old list stays if nothing changed. Returns null if it is too far away.
void* BSLightingShaderProperty::GetRenderPasses(BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator) {
    SKD_FN(14151a160);
    const AllocationTagScope tag;
    if (renderMode == kModeDebug)
        return this->GetSilhouetteRenderPass(reinterpret_cast<long long>(geometry));

    PassList* passes = &this->renderPassList;
    const BSRenderPass* oldHead = Head(passes);
    const bool clearsNormals = reinterpret_cast<const uint8_t*>(&accumulator->unkB8)[1] != 0;
    Lighting lighting = {};
    lighting.flags = this->flags;
    lighting.fade = 1.0f;
    uint8_t lodMode = 3;
    bool changedLOD = false;
    if (!clearsNormals) {
        lighting.fade = this->fadeNode->currentFade;
        if (geometry->flags & kChangesLOD) {
            lodMode = LODMode(this->fadeNode);
            changedLOD = oldHead && oldHead->LODMode != lodMode;
        }
        if (!FadeByDistance(this, geometry, accumulator, &lighting.flags, &lighting.fade))
            return nullptr;
    }

    const u64 flags = lighting.flags;
    const float alpha = MaterialAlpha(this) * lighting.fade;
    const bool isFaded = !(alpha >= 1.0f);
    if ((this->alpha < 1.0f) != isFaded)
        this->lastRenderPassState = kStateUnknown;
    this->alpha = alpha;
    const int modeState = renderMode << 8;
    const int state = LightData(this)->renderPassFlags | modeState;
    const bool changedLights = LightData(this)->lightState != 0;
    const int shadowLightCount = BSShaderLightData_CountShadowLights(LightData(this), this);
    const bool changedShadows = Head(passes) && Head(passes)->shadowLightCount != shadowLightCount;
    if (!changedLOD && !changedLights && state == this->lastRenderPassState && !shadowLightCount && !changedShadows &&
        renderMode != kModeFirstPerson)
        return passes;
    LightData(this)->lightState = 0;

    const u64 kHasTexCoords = 0x80200000000000;  // BSGraphics::VertexDesc: either sort
    const bool isHidden = (flags & kLocalMapClear) && !g_BSLightingShaderProperty_GetRenderPasses_flag;
    if (this->alpha == 0.0f || isHidden || !(geometry->vertexDesc.desc & kHasTexCoords)) {
        FreePasses(passes);
        return passes;
    }

    lighting.alpha = geometry->alphaProperty;
    const bool isBlended = IsBlended(lighting.alpha);
    lighting.isTransparent = isFaded || isBlended;
    lighting.isAlphaTested = IsAlphaTested(lighting.alpha) && (g_ToggleEarlyZ_Execute_flag || lighting.isTransparent);
    lighting.isStippled = bEnableStippleFade_Display && this->fadeNode && this->fadeNode->canStippleFade && lighting.fade < 1.0f && !(flags & kScreendoorAlphaFade);
    const bool isOnlyStippled = lighting.isStippled && !isBlended;
    const bool takesShadows = (flags & (kAnyDecal | kAssumeShadowmask)) != 0;
    lighting.withShadows = !lighting.isTransparent || isOnlyStippled || takesShadows;
    lighting.sunShadows = lighting.withShadows && !g_BSShaderManager_SetInterior_flag;
    const bool usesShadowMask = accumulator->useShadowMask[0] && (isOnlyStippled || (!lighting.isTransparent && !(flags & kLODLandscape)) || takesShadows);

    PassWriter writer(passes, this);
    if (flags & kAnyRefraction) {
        AddRefractionPass(&writer, geometry, flags);
    } else {
        if (clearsNormals)
            AddClearNormalsPass(&writer, geometry, flags);
        AddLightingPass(&writer, this, geometry, accumulator->activeShadowSceneNode, renderMode == kModeFirstPerson, lodMode, usesShadowMask, &lighting);
        if ((geometry->flags & kChangesLOD) && IsBlendingLOD(this->fadeNode))
            writer.AddForOtherLOD(oldHead, BSLightingShader_pInstance, true);
        if (lighting.drawsDepthFirst)
            AddDepthPass(&writer, this, geometry, lighting.alpha);
    }
    if (this->effectData && !(flags & kEyeReflect))
        AddEffectPasses(&writer, geometry, lighting, reinterpret_cast<const Struct_1414e7640*>(this->effectData));
    writer.Finish();
    this->lastRenderPassState = (LightData(this) ? LightData(this)->renderPassFlags : 0) | modeState;
    return passes;
}

extern "C" BSShadowLight* ShadowSceneNode_GetShadowLight_0fee0(ShadowSceneNode* scene, unsigned int index);  // 14150fee0: the light with that bit in the light masks

extern "C" const unsigned int DAT_1433363f4;  // number of the frame
extern "C" const bool DAT_1420d6cb8;  // bLodZPrepass:Display
extern "C" const int DAT_1420d6d00;  // iEnableShadowCastingFlag:Display
extern "C" const bool DAT_1420d6811;  // one pass for the shadow masks of all lights

namespace {

__forceinline BSRenderPass* AppendUtilityPass(PassList* passes, BSLightingShaderProperty* property, BSGeometry* geometry, unsigned int technique) {
    return BSShaderProperty_RenderPassArray_Add(reinterpret_cast<s64*>(passes), reinterpret_cast<BSShader*>(BSUtilityShader_pInstance), property, geometry,
                                                technique + utilitytech::kFirst, false, 0, 0, 0, 0);
}

// Moves the first pass of a list to the front of another one.
__forceinline BSRenderPass* MovePass(PassList* from, PassList* to) {
    return reinterpret_cast<BSRenderPass*>(BSShaderProperty_RenderPassArray_MoveHeadToOtherArray(reinterpret_cast<s64*>(from), reinterpret_cast<u64*>(to)));
}

// BSLightingShaderProperty::arrayQueue: first the pass handed out last, then the passes made in this frame and in the one
// before; these two take turns.
__forceinline PassList* Queue(BSLightingShaderProperty* property, int index) {
    return reinterpret_cast<PassList*>(&property->arrayQueue) + index;
}

__forceinline void StartShadowMapFrame(BSLightingShaderProperty* property) {
    if (Queue(property, 0)->head)
        MovePass(Queue(property, 0), Queue(property, property->arrayQueueReadIndex));
    if (property->lastAccumulatedFrameCount != g_BSGraphics_Renderer_End_count) {
        FreePasses(Queue(property, property->arrayQueueWriteIndex));
        property->arrayQueueWriteIndex = property->arrayQueueReadIndex;
        property->arrayQueueReadIndex ^= 3;
    }
}

__forceinline unsigned int LODObjectBit(const BSLightingShaderProperty* property) {
    return (property->flags & (kLODObjects | kHDLODObjects)) ? utilitytech::kLodObject : 0;
}

// What differs between the techniques for the same object in two shadow maps.
const unsigned int kShadowMapBits = utilitytech::kRenderDepth | utilitytech::kRenderShadowmap | utilitytech::kRenderShadowmapClamped |
                                    utilitytech::kRenderShadowmapPb;

__forceinline unsigned int WithoutShadowMapBits(const BSRenderPass* pass) {
    return (pass->passEnum - utilitytech::kFirst) & ~kShadowMapBits;
}

__forceinline unsigned int ShadowMapTechnique(const BSLightingShaderProperty* property, unsigned int technique, int renderMode, bool withAlphaMask) {
    technique |= renderMode == kModeDepth ? utilitytech::kRenderDepth : utilitytech::kRenderShadowmap;
    if (renderMode == kModeShadowmapClamped)
        technique |= utilitytech::kRenderShadowmapClamped;
    else if (renderMode == kModeShadowmapPb)
        technique |= utilitytech::kRenderShadowmapPb;
    if (withAlphaMask)
        technique |= utilitytech::kAdditionalAlphaMask;
    if (property->flags & kAnyDecal)
        technique |= utilitytech::kDepthWriteDecals | utilitytech::kAlphaTest;
    return technique | LODObjectBit(property);
}

// The pass that draws the object's depth, for the camera or for a light; null if it is not in there.
__forceinline PassList* GetShadowMapPasses(BSLightingShaderProperty* property, BSGeometry* geometry, int renderMode,
                                           const BSShaderAccumulator* accumulator, uint8_t lodMode) {
    const uint64_t flags = property->flags;
    const BSFadeNode* fadeNode = property->fadeNode;
    const NiAlphaProperty* alpha = geometry->alphaProperty;
    const bool isDepth = renderMode == kModeDepth;
    const bool isBlended = IsBlended(alpha);
    const bool isDecal = (flags & kAnyDecal) != 0;
    const bool isHairDecal = isDecal && (flags & kHairTint);
    const bool isStippled = bEnableStippleFade_Display && isDepth && fadeNode->canStippleFade && fadeNode->currentFade < 1.0f && !isBlended && !(flags & kScreendoorAlphaFade);
    const bool isLandBlending = (flags & (kMultiTextureLandscape | kNoLODLandBlend)) && property->landBlendFade < 1.0f && isDepth;
    if (isHairDecal && (!(flags & kZBufferWrite) || !isBlended))
        return nullptr;
    if (fadeNode->currentFade * MaterialAlpha(property) < 1.0f && !isStippled)
        return nullptr;
    if ((flags & kAnyRefraction) || (isBlended && !isHairDecal) || (isDepth && HasBlockOutTexture(property)))
        return nullptr;
    if (!(flags & kCastShadows) && !isDepth) {
        if (iEnableShadowCastingFlag_Display == 1)
            return nullptr;
        if (iEnableShadowCastingFlag_Display == 2 && renderMode == kModeShadowmapClamped && accumulator->isDirectionalShadowMap) {
            auto* passes = reinterpret_cast<PassList*>(&property->volumetricShadowUtilityPasses);
            FreePasses(passes);
            const unsigned int technique = UtilityTechnique(property, alpha) | LODObjectBit(property);
            AppendUtilityPass(passes, property, geometry, technique | utilitytech::kRenderShadowmap | utilitytech::kRenderShadowmapClamped);
            Head(passes)->LODMode = lodMode;
            Head(passes)->accumulationHint = kGroupVolumetricShadows;
            return passes;
        }
    }
    if (!bLodZPrepass_Display && (flags & kLODLandscape) && isDepth)
        return nullptr;

    PassList* current = Queue(property, 0);
    const bool withAlphaMask = isStippled || isLandBlending;
    BSRenderPass* pass;
    if (Queue(property, property->arrayQueueWriteIndex)->head) {
        pass = MovePass(Queue(property, property->arrayQueueWriteIndex), current);
        pass->LODMode = lodMode;
        pass->passEnum = ShadowMapTechnique(property, WithoutShadowMapBits(pass), renderMode, withAlphaMask) + utilitytech::kFirst;
    } else {
        const BSRenderPass* other = Head(Queue(property, property->arrayQueueReadIndex));
        const unsigned int technique = other ? WithoutShadowMapBits(other) : UtilityTechnique(property, alpha);
        if (!technique)
            return current;
        pass = AppendUtilityPass(current, property, geometry, ShadowMapTechnique(property, technique, renderMode, withAlphaMask));
        pass->LODMode = lodMode;
        if (property->flags & kTreeAnim)
            pass->accumulationHint = kGroupTrees;
    }
    if (isDecal)
        pass->accumulationHint = kGroupOverlays;
    if (LODObjectBit(property) && isDepth)
        pass->accumulationHint = kGroupLODObjects;
    return current;
}

// Whether the shadow mask has the object; the passes of one that has left it are freed.
__forceinline bool TakesShadowMask(BSLightingShaderProperty* property, const NiAlphaProperty* alpha) {
    const uint64_t flags = property->flags;
    if ((flags & kAnyDecal) && (flags & kHairTint)) {
        if (!(flags & kZBufferWrite))
            return false;
    } else if (property->fadeNode->currentFade * MaterialAlpha(property) < 1.0f || IsBlended(alpha) ||
               (flags & (kAnyRefraction | kLODLandscape)) || HasBlockOutTexture(property)) {
        FreePasses(reinterpret_cast<PassList*>(&property->shadowMapOrMaskPasses));
        return false;
    }
    return (flags & kReceiveShadows) != 0;
}

__forceinline unsigned int ShadowMaskBit(BSShadowLight* light) {
    const bool isSpot = light->GetIsFrustumLight();
    const bool isParabolic = light->GetIsParabolicLight();
    const bool isOmni = light->GetIsOmniLight();
    if (isSpot)
        return utilitytech::kRenderShadowmaskSpot;
    if (isOmni)
        return utilitytech::kRenderShadowmaskDpb;
    return isParabolic ? utilitytech::kRenderShadowmaskPb : utilitytech::kRenderShadowmask;
}

// One pass for the sun, if it comes first, and one for each other light whose shadows may fall on the object.
__forceinline void AddShadowMaskPasses(PassWriter* writer, BSLightingShaderProperty* property, BSGeometry* geometry, bool isFirstPerson,
                                       ShadowSceneNode* scene, unsigned int technique, uint8_t lodMode) {
    const BSShadowDirectionalLight* sun = scene->sunShadowDirLight;
    const unsigned int lightMask = LightData(property)->renderPassFlags;
    uint8_t index = 0;
    for (unsigned int bit = 1; index <= sun->shadowMapCount + 4; ++index, bit *= 2) {
        const bool isLit = (isFirstPerson && (bit & scene->firstPersonShadowMask)) || (bit & LightData(property)->renderPassFlags);
        BSShadowLight* light = isLit ? ShadowSceneNode_GetShadowLight_0fee0(scene, index) : nullptr;
        if (!light)
            continue;
        const unsigned int maskBit = ShadowMaskBit(light);
        if (!light->IsShadowLight())
            continue;
        const bool isSun = maskBit == utilitytech::kRenderShadowmask;
        const BSRenderPass* previous = writer->last;
        if (previous && isSun)
            continue;
        BSRenderPass* pass = writer->Add(BSUtilityShader_pInstance, geometry, 0);
        if (previous) {
            pass->LODMode = previous->LODMode;
            pass->accumulationHint = previous->accumulationHint;
            pass->passEnum = technique + utilitytech::kFirst;
        } else {
            pass->LODMode = lodMode;
            if (property->flags & kTreeAnim)
                pass->accumulationHint = kGroupTrees;
        }
        if (!isSun) {
            pass->extraParam = light->GetPassExtraParam(index);
        } else if (isFirstPerson) {
            pass->extraParam = 1;
        } else {
            unsigned int maps = 0;
            for (unsigned int map = 0; map < light->shadowMapCount; ++map)
                maps |= lightMask & 1u << map;
            pass->extraParam = maps;
        }
        pass->passEnum = (technique | maskBit) + utilitytech::kFirst;
        BSLight* const lights[] = {light};
        BSRenderPass_SetLights(pass, 1, lights);
    }
}

}  // namespace

// sub_14151b1e0  name: BSLightingShaderProperty::GetRenderPasses_ShadowMapOrMask  // src: COMMONLIB (vtable slot 0x2b: RenderPassArray* GetRenderPasses_ShadowMapOrMask(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator* a_accumulator) override)
// Makes the passes that draw the object into a depth buffer or shadow map, or, in the other modes, the shadows that fall
// on it into the shadow mask. Returns null if it is in neither.
void* BSLightingShaderProperty::GetRenderPasses_ShadowMapOrMask(BSGeometry* geometry, uint32_t renderMode, BSShaderAccumulator* accumulator) {
    SKD_FN(14151b1e0);
    const AllocationTagScope tag;
    uint8_t lodMode = 3;
    bool changedLOD = false;
    if (geometry->flags & kChangesLOD) {
        lodMode = LODMode(this->fadeNode);
        changedLOD = this->fadeNode->fadeStateFlags >> 7 != 0;
    }
    StartShadowMapFrame(this);
    if (renderMode >= kModeDepth && renderMode <= kModeShadowmapPb)
        return GetShadowMapPasses(this, geometry, renderMode, accumulator, lodMode);

    const NiAlphaProperty* alpha = geometry->alphaProperty;
    if (!TakesShadowMask(this, alpha))
        return nullptr;
    PassWriter writer(reinterpret_cast<PassList*>(&this->shadowMapOrMaskPasses), this);
    const int state = (LightData(this) ? LightData(this)->renderPassFlags : 0) | renderMode << 8;
    if (writer.old && !changedLOD && !LightData(this)->lightState && this->lastRenderPassState == state)
        return writer.passes;

    const bool isFirstPerson = renderMode == kModeFirstPersonShadowmask;
    unsigned int technique = this->DetermineUtilityShaderDecl();
    if (technique) {
        if (IsAlphaTested(alpha))
            technique |= utilitytech::kAlphaTest;
        if (!g_BSGraphics_State_UpdateCameraData_flag) {
            AddShadowMaskPasses(&writer, this, geometry, isFirstPerson, accumulator->activeShadowSceneNode, technique, lodMode);
            if (writer.last && (geometry->flags & kChangesLOD) && IsBlendingLOD(this->fadeNode))
                writer.AddForOtherLOD(Head(writer.passes), nullptr, false);
        } else if (isFirstPerson || LightData(this)->renderPassFlags) {
            BSRenderPass* pass = writer.Add(BSUtilityShader_pInstance, geometry, 0);
            pass->LODMode = lodMode;
            pass->passEnum = (technique | utilitytech::kDepthWriteDecals) + utilitytech::kFirst;
            if (this->flags & kTreeAnim)
                pass->accumulationHint = kGroupTrees;
        }
    }
    writer.Finish();
    return writer.passes;
}

// sub_14151bcb0  name: BSLightingShaderProperty::GetRenderPasses_LocalMap  // src: COMMONLIB (vtable slot 0x2c: RenderPassArray* GetRenderPasses_LocalMap(BSGeometry* a_geometry, std::uint32_t a_renderMode, BSShaderAccumulator* a_accumulator) override)
// sub_14151bcb0: updates and retrieves shader pass entry at +0x40 (or via vfunc +0x150)
void* BSLightingShaderProperty::GetRenderPasses_LocalMap(BSGeometry* geometry, uint32_t renderMode /* src: GUESS (medium) */, BSShaderAccumulator* accumulator) {
    SKD_FN(14151bcb0);
    TagScope_14151bcb0 scope(0x1E);
    long long result;  // src: GUESS (medium) return pass entry or 0

    // Flag 0x4000 defers to the virtual implementation.
    if ((*(unsigned int*)&this->flags & 0x4000u) != 0) {
        result = ((long long (*)(void*, void*, unsigned, void*))(*(const BSLightingShaderProperty_vtbl**)this)->GetRenderPasses)(this, geometry, renderMode, accumulator);  // rdx, r8, r9 pass through
    } else {
        long long* queueBase = (long long*)&this->arrayQueue;  // src: GUESS (medium) pass-entry queue
        if (*queueBase != 0) {
            unsigned long long readIdx = this->arrayQueueReadIndex;
            BSShaderProperty_RenderPassArray_MoveHeadToOtherArray(queueBase, (unsigned long long*)((char*)&this->arrayQueue + (readIdx << 4)));
        }
        if (this->lastAccumulatedFrameCount != (g_BSGraphics_Renderer_End_count)) {
            unsigned long long writeIdx = this->arrayQueueWriteIndex;
            BSShaderProperty_RenderPassArray_Clear((__int64*)((char*)&this->arrayQueue + (writeIdx << 4)));
            unsigned char c = this->arrayQueueReadIndex;
            this->arrayQueueWriteIndex = c;
            this->arrayQueueReadIndex = c ^ 3;
        }
        result = 0;
        NiAlphaProperty* alphaProp = geometry->alphaProperty;  // src: GUESS (medium) geometry alpha property
        BSFadeNode* fadeNode = this->fadeNode;
        BSShaderMaterial* material = this->material;  // src: GUESS (medium) material block
        float fadeProduct = fadeNode->currentFade * ((Struct_14151bcb0_material*)material)->alpha;  // src: GUESS (medium) fade * material alpha

        if (g_BSShaderManager_SetRenderMode_int == 0x13) {
            int stateValue = renderMode << 8;  // src: GUESS (medium) packed render state
            if (this->lastRenderPassState != stateValue) {
                this->lastRenderPassState = stateValue;
                BSShaderProperty_RenderPassArray_Clear((__int64*)&this->renderPassList);
                int utilityDecl = this->DetermineUtilityShaderDecl();  // src: GUESS (medium) utility shader decl
                int passCode = (utilityDecl | 0x10000000) + 0x2B;  // src: GUESS (medium) pass code
                BSShader* s = (BSShader*)sub_1414e9f60((char*)3);
                Struct_14151bcb0_r* r = (Struct_14151bcb0_r*)BSShaderProperty_RenderPassArray_Add((long long*)&this->renderPassList, s, this, geometry, passCode, 0, 0, 0, 0, 0);
                r->accumulationHint = 0;
            }
            result = (long long)(&this->renderPassList);
        } else if ((*(unsigned int*)&this->flags & 0x8002u) == 0 &&
                   (!alphaProp || (*(unsigned char*)&alphaProp->alphaFlags & 1) == 0) &&
                   fadeProduct >= 1.0f) {
            int stateValue = renderMode << 8;  // src: GUESS (medium) packed render state
            long long* passEntry;  // src: GUESS (medium) pass entry at +0x40
            if (this->lastRenderPassState != stateValue) {
                this->lastRenderPassState = stateValue;
                passEntry = (long long*)&this->renderPassList;
                BSShaderProperty_RenderPassArray_Clear(passEntry);
                int utilityDecl = this->DetermineUtilityShaderDecl();  // src: GUESS (medium) utility shader decl
                if (alphaProp && ((alphaProp->alphaFlags >> 9) & 1) != 0) {
                    utilityDecl |= 0x80;
                }
                int passCode = (utilityDecl | 0x2000000) + 0x2B;  // src: GUESS (medium) pass code
                Struct_14151bcb0_r* r = (Struct_14151bcb0_r*)BSShaderProperty_RenderPassArray_Add(passEntry, (BSShader*)BSUtilityShader_pInstance, this, geometry, passCode, 0, 0, 0, 0, 0);
                r->accumulationHint = 0;
            } else {
                passEntry = (long long*)&this->renderPassList;
            }
            result = (long long)passEntry;
        }
    }
    return (void*)(result);
}

// sub_14151c400  name: BSLightingShaderProperty::CollectShaderTechniqueIDs  // src: GUESS (confidence: medium) (vtable slot 0x3b, Unk_3B in CommonLib; adds the shader technique ids this property can need to the lists used for loading shaders early)
// sub_14151c400: BSShaderProperty vtable slot 0x3b -- enumerate the shader technique IDs (precache set).
// a1 = shader property (vtable +0x1e8 returns the base flags; a1+0x38 = 64-bit shader flags), a2 = list receiving
// technique ids (sub_14151d030 / sub_14151cfd0 add one id each), a4 = list receiving the property-level ids
// (sub_14151d0d0), a6 = passed to sub_141519cc0 ((BSShaderProperty*)(computes the base technique id)), a7 = optional BSShaderData
// (+0x30 u16 flags, bit 0x200).
// Every technique "group" is emitted as: id, id|0x6000 and -- when the id has bit 0x200 (skinned) -- the same pair with the
// 0x200 bit cleared.  (Retail has these as unrolled literal masks, e.g. v & 0xFF7F9DFF | 0x806000; they are all this
// pattern, verified against every mask.)  Variant bit combos: 0x800000, 0x200000, 0xA00000, 0x280000/0xA80000 (when
// id bit 0x8000) or 0x400000/0xC00000, plus the 0x8000 family when the shader flags (a1+0x38) request it.
short BSLightingShaderProperty::Unk_3B(void* techIdList__p /* src: GUESS (medium) */, void* unkArg3 /* src: GUESS (low) */, void* propIdList__p /* src: GUESS (medium) */, int unkArg5 /* src: GUESS (low) */, unsigned long long* ctx__p /* src: GUESS (low) */, char* shaderData /* src: GUESS (medium) */) {
    SKD_FN(14151c400);
    BSLightingShaderProperty* techIdList = (BSLightingShaderProperty*)techIdList__p;
    BSLightingShaderProperty* propIdList = (BSLightingShaderProperty*)propIdList__p;
    Opaque_14151c400_ctx* ctx = (Opaque_14151c400_ctx*)ctx__p;
    unsigned techId = sub_141519cc0(this, ctx);  // src: GUESS (medium) base technique id
    Grp(techIdList, techId);
    Grp(techIdList, techId | 0x800000);
    Grp(techIdList, techId | 0x200000);
    Grp(techIdList, techId | 0xA00000);
    if (techId & 0x8000) {
        Grp(techIdList, techId | 0x280000);
        Grp(techIdList, techId | 0xA80000);
    } else {
        Grp(techIdList, techId | 0x400000);
        Grp(techIdList, techId | 0xC00000);
    }

    u64 flags = this->flags;  // src: GUESS (medium) snapshot of shader flags
    bool has8000Family;  // src: GUESS (medium) set when the 0x8000 family is emitted
    if (((flags & 0x4000000) != 0 || (flags & 0x8000000) != 0) && (flags & 0x100000000ULL) != 0 && (flags & 0x40000) != 0) {
        has8000Family = true;
        Grp(techIdList, techId | 0x8000);
        Grp(techIdList, techId | 0x808000);
        Grp(techIdList, techId | 0x408000);
        Grp(techIdList, techId | 0xC08000);
    } else {
        has8000Family = false;
    }

    if (shaderData) {
        if (((Struct_14151c400_shaderData*)shaderData)->flags & 0x200) {
            techId |= 0x100000;
            BSLightingShaderProperty_AddTechniqueLightSet(techIdList, techId);
            BSLightingShaderProperty_AddTechniqueLightSet(techIdList, techId | 0x800000);
            if (!(techId & 0x8000)) {
                BSLightingShaderProperty_AddTechniqueLightSet(techIdList, techId | 0x400000);
                BSLightingShaderProperty_AddTechniqueLightSet(techIdList, techId | 0xC00000);
            }
        }
    }

    if ((techId & 0x3F000000) == 0x4000000) {
        techId = (techId & 0xC0FFFFFF) | 0x5000000;
        Grp(techIdList, techId);
        Grp(techIdList, techId | 0x800000);
        Grp(techIdList, techId | 0x400000);
        Grp(techIdList, techId | 0xC00000);
    }

    if ((techId & 0x3F000000) == 0x1000000) {
        unsigned maskedId = techId & 0xC0FFFFFF;  // src: GUESS (medium)
        Grp(techIdList, maskedId);
        Grp(techIdList, maskedId | 0x800000);
        if (!(maskedId & 0x8000)) {
            BSLightingShaderProperty_AddTechniqueLightSet(techIdList, maskedId | 0x400000);
            BSLightingShaderProperty_AddTechniqueLightSet(techIdList, maskedId | 0xC00000);
        }
    }

    unsigned utilityDecl = this->DetermineUtilityShaderDecl();  // src: GUESS (medium)
    if (shaderData && (((Struct_14151c400_shaderData*)shaderData)->flags & 0x200))
        utilityDecl |= 0x80;
    unsigned propId = utilityDecl | 0x4000000;  // src: GUESS (medium)
    if ((this->flags & 0x2000000000000000ULL) == 0)  // re-read after the virtual call
        propId = utilityDecl;
    long long ret = propIdList->RegisterFlagVariants(propId);  // src: GUESS (medium) property-level result
    if (has8000Family)
        return propIdList->RegisterFlagVariants(propId | 0x20080);
    return ret;  // src: GUESS (low)
}

// sub_14151caa0  name: BSLightingShaderProperty::ForEachTexture  // src: COMMONLIB (vtable slot 0x33: std::int32_t ForEachTexture(ForEachVisitor& a_visitor) override)
// sub_14151caa0: fetch up to 20 entries via a1->+0x78 vtbl[0x58], then feed each to a2 vtbl[1] until one returns <= 0.
int BSLightingShaderProperty::ForEachTexture(void* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(14151caa0);
    unsigned long long entries[20];  // src: GUESS (medium) fetched texture entries, capacity 20
    int ret = 1;  // src: GUESS (medium) status returned to caller
    unsigned entryCount = (*(unsigned (**)(void*, void*, int))(*(char**)this->material + 0x58))(this->material, entries, ret + 0x13);  // src: GUESS (medium)
    if (!entryCount)
        return ret;  // src: GUESS (low)
    unsigned index = 0;  // src: GUESS (medium)
    unsigned long long* entry = entries;  // src: GUESS (medium)
    do {
        int visitResult = ((BSShaderProperty__ForEachVisitor*)arVisitor)->Accept((NiSourceTexture*)(*entry));  // src: GUESS (medium)
        ret = visitResult;
        if (visitResult <= 0)
            break;
        ++index;
        ++entry;
    } while (index < entryCount);
    return ret;  // src: GUESS (low)
}

// sub_14151cb40  name: BSLightingShaderProperty::DoClearRenderPasses  // src: COMMONLIB (vtable slot 0x34: void DoClearRenderPasses() override)
// sub_14151cb40: release six sub-objects at +0x88..+0xD8, release +0xE8 if set, then tail-call sub_1414e7fb0(this).
void BSLightingShaderProperty::DoClearRenderPasses() {
    SKD_FN(14151cb40);
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->arrayQueue);
    BSShaderProperty_RenderPassArray_Clear((s64*)(((unsigned char*)&this->arrayQueue) + 0x10));
    BSShaderProperty_RenderPassArray_Clear((s64*)(((unsigned char*)&this->arrayQueue) + 0x20));
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->shadowMapOrMaskPasses);
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->occlusionPasses);
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->volumetricShadowUtilityPasses);
    BSRenderPass* depth = this->depthPass;  // src: GUESS (medium) (depth pass render pass object)
    if (depth) {
        depth->ClearRenderPass();
        this->depthPass = nullptr;
    }
    this->BSShaderProperty::DoClearRenderPasses();
}

// sub_14151d350  name: BSLightingShaderProperty::~BSLightingShaderProperty  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderProperty() override)
// BSLightingShaderProperty scalar deleting destructor body (sub_14151d350).
void* BSLightingShaderProperty::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14151d350);
    // Byte view of the object; offsets below are used directly.
    BSLightingShaderProperty* base = this;  // src: GUESS (medium)
    *(void**)base = BSLightingShaderProperty_vftable;
    BSShaderProperty_RenderPassArray_Clear((s64*)&base->arrayQueue);  // src: GUESS (low)
    BSShaderProperty_RenderPassArray_Clear(&((Struct_141518fc0_this*)base)->unk98);  // src: GUESS (low)
    BSShaderProperty_RenderPassArray_Clear(&((Struct_141518fc0_this*)base)->unkA8);  // src: GUESS (low)
    BSShaderProperty_RenderPassArray_Clear((s64*)&base->shadowMapOrMaskPasses);  // src: GUESS (low)
    BSShaderProperty_RenderPassArray_Clear((s64*)&base->occlusionPasses);  // src: GUESS (low)
    BSShaderProperty_RenderPassArray_Clear((s64*)&base->volumetricShadowUtilityPasses);  // src: GUESS (low)
    BSRenderPass* depthPass = this->depthPass;
    if (depthPass) {
        depthPass->ClearRenderPass();
        this->depthPass = 0;
    }
    base->BSShaderProperty::DoClearRenderPasses();  // src: GUESS (low)
    // flag bit 0x400000 in the 32-bit view of flags gates freeing the emissive color
    if ((*(unsigned int*)&base->flags & 0x400000) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this->emissiveColor, 0xc);
    if (this->lightingLightData.lights.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&base->lightingLightData);  // src: GUESS (low)
        this->lightingLightData.lights.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&base->lightingLightData.lights.size);
    }
    BSTArrayHeapAllocator_dtor(&base->lightingLightData);
    BSShaderProperty_RenderPassArray_Clear((s64*)&base->volumetricShadowUtilityPasses);  // src: GUESS (low)
    BSShaderProperty_RenderPassArray_Clear((s64*)&base->occlusionPasses);  // src: GUESS (low)
    BSShaderProperty_RenderPassArray_Clear((s64*)&base->shadowMapOrMaskPasses);  // src: GUESS (low)
    CRT_EHVectorDestructorIterator(&base->arrayQueue, 0x10, 3, RenderPassList_Clear);  // src: GUESS (low)
    base->DestroyMembers();  // src: GUESS (low)
    // scalar deleting destructor: bit 0 of the flag means free the object (size 0x160)
    if ((freeFlag & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(base, 0x160);
    return base;  // src: GUESS (low)
}

// sub_1415199b0  name: BSLightingShaderProperty::FindPerPixelLighting  // src: FO4_PDB (BSLightingShaderProperty::FindPerPixelLighting, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.890), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
void* BSLightingShaderProperty::FindPerPixelLighting(NiNode* self) {
    SKD_FN(1415199b0);
    unsigned short cnt = self->children.freeIdx;  // src: GUESS (medium) entry count
    if (cnt == 0) return nullptr;
    unsigned int next;  // src: GUESS (medium) loop index, decremented each pass
    unsigned int idx = cnt;
    for (;;) {
        next = idx - 1;
        idx = next;
        Opaque_1415199b0_entry* entry = ((Opaque_1415199b0_entry*)self->children.data[idx]);  // src: GUESS (medium) array element
        if (entry != nullptr) {
            Struct_1415199b0_node1* node1 = (Struct_1415199b0_node1*)((VFn0)((const NiObject_vtbl*)(vtab(entry)))->AsNode)(entry);  // src: GUESS (low) first probe result; class: GUESS (confidence: medium) (read, not recorded)
            void* node2 = ((VFn0)((const NiObject_vtbl*)(vtab(entry)))->AsGeometry)(entry);  // src: GUESS (low) second probe result; class: GUESS (confidence: medium) (read, not recorded)
            bool go = true;  // src: GUESS (medium) continue-scan flag
            if (node1 == nullptr) {
                if (node2 == nullptr) go = false;
            } else if (node2 == nullptr) {
                NiNode* childNode = (NiNode*)node1;  // src: GUESS (low) node1 viewed as bytes
                if (childNode->children.freeIdx == 0) {
                    go = false;
                } else {
                    Opaque_1415199b0_first* first = (Opaque_1415199b0_first*)(*(void**)childNode->children.data ? *(void**)childNode->children.data : nullptr);  // src: GUESS (low) first child of +0x118 array
                    if (first == nullptr) {
                        go = false;
                    } else {
                        node2 = ((VFn0)((const NiObject_vtbl*)(vtab(first)))->AsGeometry)(first);  // class: GUESS (confidence: medium) (read, not recorded)
                        if (node2 == nullptr) go = false;
                    }
                }
            }
            if (go && node2 != nullptr) {
                Struct_1415199b0_candidate* candidate = (Struct_1415199b0_candidate*)*(void**)&((BSGeometry*)node2)->shaderProperty;  // src: GUESS (medium) object at +0x128
                if (candidate != nullptr) {
                    Opaque_1415199b0_tag* tag = (Opaque_1415199b0_tag*)((VFn0)((const NiObject_vtbl*)(vtab(candidate)))->GetRTTI)(candidate);  // src: GUESS (medium) RTTI-like tag; class: GUESS (confidence: medium) (read, not recorded)
                    if (tag == (void*)BSLightingShaderProperty_ms_RTTI) return candidate;
                }
            }
        }
        if (next == 0) return ::BSLightingShaderProperty_FindPerPixelLighting_Recurse((char*)self);
    }
}

// sub_141519a90  name: BSLightingShaderProperty::FindPerPixelLighting_Recurse  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSLightingShaderProperty::FindPerPixelLighting_Recurse: goes down the children to the first geometry with a lighting property; FindPerPixelLighting calls it if the node itself has none)
// static
long long* BSLightingShaderProperty::FindPerPixelLighting_Recurse(NiNode* self_141519a90) {
    SKD_FN(141519a90);
    NiNode* node /* src: GUESS (medium) */ = self_141519a90;
    NiNode* const self = node;
    unsigned short childCount = self->children.freeIdx;  // src: GUESS (high) loop bound
    long long* result = 0;  // src: GUESS (high) returned on first hit
    if (childCount == 0)
        return 0;

    unsigned int index = 0;  // src: GUESS (medium) loop counter
    do {
        if (result != 0)
            return result;
        Struct_1415199b0_candidate* child = (Struct_1415199b0_candidate*)((long long**)self->children.data)[(unsigned long long)index];  // src: GUESS (medium) array element
        if (child != 0) {
            long long probe = ((long long (*)(void*))(*(const NiObject_vtbl**)child)->AsNode)(child);  // src: GUESS (low) vtbl[3] test
            if (probe == 0) {
                probe = ((long long (*)(void*))(*(const NiObject_vtbl**)child)->AsGeometry)(child);
                if (probe != 0) {
                    child = child->unk128;
                    if (child != 0) {
                        Opaque_141519a90_rtti* rtti = (Opaque_141519a90_rtti*)((void* (*)(void*))(*(const NiProperty_vtbl**)child)->GetRTTI)(child);  // src: GUESS (low) vtbl[2] result
                        if ((char*)rtti == BSLightingShaderProperty_ms_RTTI)
                            return (long long*)child;  // src: GUESS (low)
                    }
                }
            } else {
                result = ((long long* (*)(long long* node /* src: GUESS (medium) */))::BSLightingShaderProperty_FindPerPixelLighting_Recurse)((long long*)child);  // src: GUESS (low)
            }
        }
        ++index;
    } while (index < childCount);
    return result;
}

// sub_141518700  name: BSLightingShaderProperty::CopyMembers  // src: FO4_PDB (order: between 1415185b0 and 141518860; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 180, here 175)
// sub_141518700: copy a 0x10C..0x12B block and dword +0xF8 from src to dst, with ptr/state handling at +0xF0.
unsigned int BSLightingShaderProperty::CopyMembers_141518700(BSLightingShaderProperty* dst /* src: GUESS (medium) */, NiCloningProcess* cloningProcess /* src: GUESS (medium) */) {
    SKD_FN(141518700);
    BSLightingShaderProperty* dstBytes = dst;  // this: GUESS (low)
    this->CopyMembers((char*)dst, cloningProcess);
    NiColor* emissiveData = this->emissiveColor;  // this: GUESS (medium) pointer at +0xF0
    if (*(unsigned int*)&this->flags & 0x400000) {
        // flag set on this: copy payload into dst's existing buffer
        BSLightingEmissiveSettings* dstData = (BSLightingEmissiveSettings*)dst->emissiveColor;  // this: GUESS (medium)
        dstData->redGreen = *(double*)emissiveData;
        dstData->blue = ((Struct_141518700_emissiveData*)emissiveData)->blue;
    } else {
        // flag not set on this: release dst's buffer if it owns one, then take this's pointer
        if (*(unsigned int*)&dstBytes->flags & 0x400000)
            ((void (*)(void* block, unsigned long long size))operator_delete_sized)(dst->emissiveColor, 0xc);
        dst->emissiveColor = emissiveData;
        ((void (*)(BSShaderProperty*, unsigned, int))BSShaderProperty_SetFlags)(dst, 0x16, 0);
    }
    _mm_storeu_si128((__m128i*)&dstBytes->projectedUVParams, _mm_loadu_si128((const __m128i*)&this->projectedUVParams));
    _mm_storeu_si128((__m128i*)&dstBytes->projectedUVColor, _mm_loadu_si128((const __m128i*)&this->projectedUVColor));
    unsigned emissiveMultBits = *(unsigned int*)&this->emissiveMult;  // this: GUESS (low)
    *(unsigned int*)&dstBytes->emissiveMult = emissiveMultBits;
    return emissiveMultBits;  // this: GUESS (low)
}

// sub_1415187c0  name: BSLightingShaderProperty::CreateObject  // src: FO4_PDB (order: between 1415185b0 and 141518860; position, no other candidate close, 2 direct neighbours paired; FO4 size 135, here 142)
// sub_1415187c0 -- BSLightingShaderProperty create fn (size 0x160) under allocation tag 0x3D; the ctor
// (sub_141518dd0, returns this) result is what the function returns (null if allocation failed).
// static
BSLightingShaderProperty* BSLightingShaderProperty::CreateObject() {
    SKD_FN(1415187c0);
    TagScope_1415187c0 g(0x3d);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSLightingShaderProperty* instance = static_cast<BSLightingShaderProperty*>(((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x160, 0, 0));  // src: GUESS (medium)
    if (instance) instance = instance->Construct();  // src: GUESS (low)
    return instance;  // src: GUESS (low)
}

// sub_14151a0b0  name: BSLightingShaderProperty::DetermineUtilityShaderDecl  // src: COMMONLIB (vtable slot 0x3d: std::uint32_t DetermineUtilityShaderDecl() override)
// sub_14151a0b0: translates 64-bit flags at +0x38 into a 32-bit bitmask
unsigned int BSLightingShaderProperty::DetermineUtilityShaderDecl() {
    SKD_FN(14151a0b0);
    BSShaderProperty* self /* src: GUESS (high) */ = (BSShaderProperty*)this;
    uint64_t flagBits = self->flags;  // src: GUESS (medium) (64-bit flags field, read once)
    unsigned int mask = ((flagBits & 0x1000ULL) > 0) ? 2u : 0x1Au;  // src: GUESS (low) (default mask when 0x1000 is clear)
    if ((flagBits & 0x2ULL) > 0)
        mask |= 0x4u;
    if ((flagBits & 0x2000000000ULL) > 0)
        mask |= 0x1u;
    if ((flagBits & 0x4000ULL) > 0 || (flagBits & 0x400000000000ULL) > 0)
        mask |= 0x20u;
    if ((flagBits & 0x200000000ULL) > 0)
        mask |= 0x100u;
    if ((flagBits & 0x20000ULL) > 0)
        mask |= 0x40u;
    if ((flagBits & 0x2000000000000000ULL) > 0)
        mask |= 0x4000000u;
    return mask;  // src: GUESS (low)
}

// sub_14151d260  name: BSLightingShaderProperty::Create  // src: GUESS (confidence: medium) (allocates 0x160 bytes, then runs the constructor-like sub_141518dd0)
// sub_14151d260: set TLS tag 0x3D, lazy-init MM, allocate 0x160 bytes, construct if non-null, restore tag, return ptr.
// static
BSLightingShaderProperty* BSLightingShaderProperty::Create() {
    SKD_FN(14151d260);
    TagScope_14151d260 scope(0x3D);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSLightingShaderProperty* instance = static_cast<BSLightingShaderProperty*>(((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x160u, 0, false));  // src: GUESS (medium)
    if (instance)
        instance = instance->Construct();  // src: GUESS (low)
    return instance;  // src: GUESS (low)
}
