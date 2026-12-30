// BSTempEffectSimpleDecal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectSimpleDecal.h
#include "types/BSShaderMaterial.h"
#include "decal_creation_data.h"
#include "ref_release.h"
#include "types/ShadowSceneNode.h"
#include "types/NiRefObject.h"
#include "types/BSTextureSet.h"
#include "types/BSGeometryRendererData.h"
#include "types/NiNode.h"
#include "types/BSGeometry.h"
#include "types/MemoryManager.h"
#include "types/BSTempEffectSimpleDecal.h"
#include "types/BSTempEffect.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include <math.h>
#include "types/NiAVObject.h"
#include "types/BSEffectShaderMaterial.h"
#include "types/BSLightingShaderMaterialParallaxOcc.h"
#include "types/BSLightingShaderProperty.h"
#include "types/BSLightingShaderMaterialParallax.h"
#include "types/BGSTextureSet.h"
#include "types/BSLightingShaderMaterialGlowmap.h"
#include "types/BSLightingShaderMaterialEnvmap.h"
#include "types/BSEffectShaderProperty.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "types/NiObjectNET.h"
#include "types/BSShaderProperty.h"
#include "types/BSTriShape.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "types/TESObjectREFR.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESObjectLAND.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
#include "types/QueuedFile.h"
#include <windows.h>
#include "types/QueuedReference.h"
#include "types/BGSDecalNode.h"
#include "types/BSFadeNode.h"
#include "types/Struct_1401fef30.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/ScrapHeap.h"
#include <string.h>

namespace {
// Struct_1404b2320_matEnvmap: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404b2320_matEnvmap {
    unsigned char _pad_0[0xA8];
    float parallaxPasses;                        // A8  src: GUESS (medium)
    float parallaxScale;                        // AC  src: GUESS (medium)
};
}

namespace {
// Struct_1404b2320_matEffect: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404b2320_matEffect {
    unsigned char _pad_0[0x80];
    signed char unk80;  // 80
};
}

namespace {
// Struct_1404b0900_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b0900_refObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404b0900_refObj) == 0xC, "Struct_1404b0900_refObj layout");
}

namespace {
// Struct_1404b0900_source: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b0900_source {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned char _pad_48[0x4];
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned char unk58[0x28];          // 58  src: SHAPE (embedded object: address only)
    void* unk80;                        // 80
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0xC];
    unsigned int unk98;                 // 98
    float unk9C;                        // 9C
    unsigned char _pad_A0[0x4];
    unsigned char unkA4[0x10];          // A4  src: SHAPE (embedded object: address only)
    unsigned char unkB4;                // B4
    unsigned char unkB5;                // B5
    unsigned char _pad_B6[0x1];
    unsigned char unkB7;                // B7
    unsigned char unkB8;                // B8
    unsigned char unkB9;                // B9
    unsigned char unkBA;                // BA
    unsigned char unkBB;                // BB
    unsigned char unkBC;                // BC
    unsigned char unkBD;                // BD
    unsigned char unkBE;                // BE
    unsigned char unkBF;                // BF
    unsigned int unkC0;                 // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1404b0900_source) == 0xC8, "Struct_1404b0900_source layout");
}

namespace {
// Struct_1404b0c40_DAT_1421a3df8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b0c40_DAT_1421a3df8 {
    unsigned char _pad_0[0xC];
    int validSimpleDecalCount;  // 0C  src: GUESS (low) (field of BGSDecalManager)
};
static_assert(sizeof(Struct_1404b0c40_DAT_1421a3df8) == 0x10, "Struct_1404b0c40_DAT_1421a3df8 layout");
}

namespace {
// Struct_1404b2320_shaderProp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b2320_shaderProp {
    unsigned char _pad_0[0xF0];
    char* tintColor;                        // F0  src: GUESS (medium)
    unsigned int tintScale;                 // F8  src: GUESS (low)
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_1404b2320_shaderProp) == 0x100, "Struct_1404b2320_shaderProp layout");
}

namespace {
// Struct_1404b2320_chosenMat: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b2320_chosenMat {
    unsigned char _pad_0[0x70];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0x14];
    unsigned int shininess;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b2320_chosenMat) == 0x8C, "Struct_1404b2320_chosenMat layout");
}
struct ShadowSceneNode;

namespace {
// Struct_1404b2320_tintColor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b2320_tintColor {
    unsigned long long colorRedGreen;           // 00  src: GUESS (low)
    unsigned int colorBlue;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404b2320_tintColor) == 0x10, "Struct_1404b2320_tintColor layout");
}

namespace {
// Struct_1404b3210_bufPair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b3210_bufPair {
    unsigned long long vertexData;           // 00  src: GUESS (low)
    unsigned long long indexData;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b3210_bufPair) == 0x10, "Struct_1404b3210_bufPair layout");
}
namespace {
struct V4 {
    float v[4];
};
}
extern "C" BSTempEffect* BSTempEffect_ctor_a9860(char* self, void* obj, float f);  // 1404a9860
extern "C" clib::NiPlane* NiPlane_ctor_f7430(clib::NiPlane* plane);  // 140ef7430
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void dtor_1404b06a0_0(void*);
extern "C" void dtor_1404b06a0_1(void*);
extern "C" void dtor_1404b06a0_2(void*);
extern "C" char vtbl_1418d79f0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;
namespace {
struct Mat33 {
    uint32_t m[9];
};
struct Pt3 {
    uint32_t p[3];
};
}
extern "C" Mat33 DAT_1420ced98;
extern "C" Pt3 DAT_14331d6f0;
namespace {
struct BaseSub {
    char pad[0x30];
    __forceinline BaseSub() {
        BSTempEffect_ctor_a9860((char*)this, nullptr, 0.0f);
    }
    __forceinline ~BaseSub() {
        dtor_1404b06a0_0(this);
    }
};

struct Sub158 {
    char pad[0x10];
    __forceinline Sub158() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~Sub158() {
        dtor_1404b06a0_1(this);
    }
};

struct Sub168 {
    char pad[0x8];
    __forceinline Sub168() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~Sub168() {
        dtor_1404b06a0_2(this);
    }
};

struct Pair158 {
    Sub158 a;
    Sub168 b;
    __forceinline Pair158() {}
    __forceinline ~Pair158() {}
};
}
extern "C" void dtor_1404b0900_0(void*);
extern "C" void dtor_1404b0900_1(void*);
extern "C" void dtor_1404b0900_2(void*);
extern "C" uint32_t DAT_1420b2f10;
extern "C" uint32_t DAT_142079240;
extern "C" float DAT_1420b2f14;
extern "C" float DAT_1418121c8;
extern "C" float DAT_141b5bdd0;
namespace {
struct Mat33_1404b0900 {
    uint32_t m[9];
};
struct Pt3_1404b0900 {
    uint32_t p[3];
};

struct BaseSub_1404b0900 {
    char pad[0x30];
    __forceinline BaseSub_1404b0900(void* obj, float f) {
        BSTempEffect_ctor_a9860((char*)this, obj, f);
    }
    __forceinline ~BaseSub_1404b0900() {
        dtor_1404b0900_0(this);
    }
};

struct Sub158_1404b0900 {
    char pad[0x10];
    __forceinline Sub158_1404b0900() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~Sub158_1404b0900() {
        dtor_1404b0900_1(this);
    }
};

struct Sub168_1404b0900 {
    char pad[0x8];
    __forceinline Sub168_1404b0900() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~Sub168_1404b0900() {
        dtor_1404b0900_2(this);
    }
};

struct Pair158_1404b0900 {
    Sub158_1404b0900 a;
    Sub168_1404b0900 b;
    __forceinline Pair158_1404b0900() {}
    __forceinline ~Pair158_1404b0900() {}
};
}
extern "C" char DAT_1418d79f0[];
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void* DAT_1421a3df8;
extern "C" void** BSTempEffect_dtor_a98e0(char* self);  // 1404a98e0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
__forceinline void release_ref(NiRefObject* o) {
    if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void BSGeometry_SetShaderProperty(char* self, char* obj);  // 140226a00
extern "C" char* BGSTextureSet_GetAsShaderTextureSet(BGSTextureSet* self);  // 14032d700
extern "C" void TESHavokUtilities_RemoveHavokFromSceneGraph(void** self);  // 140404ff0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" void NiObjectNET_SetName(char* a, void* b);  // 140eeac80
extern "C" NiObjectNET* NiObjectNET_ctor(void** self);  // 140eeb940
extern "C" unsigned long long BSShaderProperty_SetFlags(char* self, int bit, bool on);  // 1414e7ef0
extern "C" void BSShaderProperty_SetMaterial(char* self, char* a, bool force);  // 1414e8000
extern "C" BSLightingShaderProperty* BSLightingShaderProperty_ctor(char* self);  // 141518dd0
extern "C" BSLightingShaderMaterialBase* BSLightingShaderMaterialBase_ctor(char* self);  // 1415235f0
extern "C" void BSLightingShaderMaterialBase_dtor_23680(void** a);  // 141523680
extern "C" BSLightingShaderMaterialEnvmap* BSLightingShaderMaterialEnvmap_ctor(char* self);  // 141524a60
extern "C" void BSLightingShaderMaterialEnvmap_dtor_24ab0(void* self);  // 141524ab0
extern "C" BSLightingShaderMaterialGlowmap* BSLightingShaderMaterialGlowmap_ctor(char* self);  // 141525870
extern "C" void BSLightingShaderMaterialGlowmap_dtor_258b0(void* self);  // 1415258b0
extern "C" BSLightingShaderMaterialParallax* BSLightingShaderMaterialParallax_ctor(char* self);  // 141525cf0
extern "C" void BSLightingShaderMaterialParallax_dtor_25d30(void** self);  // 141525d30
extern "C" BSLightingShaderMaterialParallaxOcc* BSLightingShaderMaterialParallaxOcc_ctor(char* self);  // 141526170
extern "C" void BSLightingShaderMaterialParallaxOcc_dtor_261b0(void* self);  // 1415261b0
extern "C" BSEffectShaderProperty* BSEffectShaderProperty_ctor(char* self);  // 141529a00
extern "C" BSEffectShaderMaterial* BSEffectShaderMaterial_ctor(void* self);  // 1415560a0
extern "C" void BSEffectShaderMaterial_dtor_56130(void** self);  // 141556130
extern "C" char vtbl_1417ff478[];
extern "C" char vtbl_1418d7ba8[];
extern "C" float DAT_141b5be28;
extern "C" uint64_t DAT_1420cee50;
extern "C" uint32_t DAT_1420cee58;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct MMBase {
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
};

struct NiAlphaPropertyObj : MMBase {
    void* vtbl;
    char pad[0x28];
    uint16_t flags;
    uint8_t threshold;
    char pad2[5];

    __forceinline NiAlphaPropertyObj() {
        NiObjectNET_ctor(&vtbl);
        vtbl = vtbl_1417ff478;
        flags = 0xEC;
        threshold = 0;
    }
};

struct BSLightingShaderPropertyObj : MMBase {
    char data[0x160];
    __forceinline BSLightingShaderPropertyObj() {
        BSLightingShaderProperty_ctor(data);
    }
};

struct BSEffectShaderPropertyObj : MMBase {
    char data[0xA0];
    __forceinline BSEffectShaderPropertyObj() {
        BSEffectShaderProperty_ctor(data);
    }
};

struct MatBase {
    void* vtbl;
    char pad[0x98];
    __forceinline MatBase() {
        BSLightingShaderMaterialBase_ctor((char*)this);
        vtbl = vtbl_1418d7ba8;
    }
    __forceinline ~MatBase() {
        BSLightingShaderMaterialBase_dtor_23680(&vtbl);
    }
};

struct MatEnvmap {
    void* vtbl;
    char pad[0xA8];
    __forceinline MatEnvmap() {
        BSLightingShaderMaterialParallaxOcc_ctor((char*)this);
    }
    __forceinline ~MatEnvmap() {
        BSLightingShaderMaterialParallaxOcc_dtor_261b0(this);
    }
};

struct MatHairTint {
    void* vtbl;
    char pad[0xA8];
    __forceinline MatHairTint() {
        BSLightingShaderMaterialGlowmap_ctor((char*)this);
    }
    __forceinline ~MatHairTint() {
        BSLightingShaderMaterialGlowmap_dtor_258b0(this);
    }
};

struct MatFacegenTint {
    void* vtbl;
    char pad[0xA8];
    __forceinline MatFacegenTint() {
        BSLightingShaderMaterialParallax_ctor((char*)this);
    }
    __forceinline ~MatFacegenTint() {
        BSLightingShaderMaterialParallax_dtor_25d30(&vtbl);
    }
};

struct MatMultiLayer {
    void* vtbl;
    char pad[0xF0];
    __forceinline MatMultiLayer() {
        BSLightingShaderMaterialEnvmap_ctor((char*)this);
    }
    __forceinline ~MatMultiLayer() {
        BSLightingShaderMaterialEnvmap_dtor_24ab0(this);
    }
};

struct MatEffect {
    void* vtbl;
    char pad[0x80];
    __forceinline MatEffect() {
        BSEffectShaderMaterial_ctor(this);
    }
    __forceinline ~MatEffect() {
        BSEffectShaderMaterial_dtor_56130(&vtbl);
    }
};

struct TempFixedStr {
    char* data;
    __forceinline TempFixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~TempFixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

}
extern "C" unsigned long long GetGlobal_b2640();  // 1402b2640
extern "C" unsigned int sub_1404b2960(BSTempEffectSimpleDecal* self, __m128* dir, void* a3, void* a4, void* a5);
extern "C" bool BSTempEffectSimpleDecal_AddPolygon(BSTempEffectSimpleDecal* self, unsigned int vertCount, void* idxs, void* a4, void* normals);  // 1404b2b90
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* vtbl_1417e16e8[];
extern "C" const __m128 DAT_141b54ae0;
extern "C" const float DAT_141b5bdc8;
extern "C" char DAT_1433d49d8[];
namespace {
struct AllocFunctor {
    void** vftable;
    void* allocator;
    __forceinline AllocFunctor(void* a) : vftable(vtbl_1417e16e8), allocator(a) {}
    __forceinline ~AllocFunctor() {}
};
}
extern "C" void BSTempEffectSimpleDecal_dtor_b0c40(BSTempEffectSimpleDecal*, unsigned int);  // 1404b0c40
struct P_s;
typedef P_s* P;
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" unsigned long long TESObjectLAND_GetGeometry_b0fc0(char* a, char* b);  // 1402b0fc0
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" void* BGSSaveGameBuffer_SaveData(char* self, __int64 aw2);  // 140639f80
extern "C" unsigned int dword_1420B2F14;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)(ptr + 0x28));
        }
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

__forceinline void WriteBytes(char* buf, const void* src, unsigned n) {
    ((void (*)(char*, const void*, unsigned, unsigned, int))BGSSaveGameBuffer_SaveDataEndian)(buf, src, n, n, 0);
}

__forceinline void WriteForm(char* buf, unsigned long long other) {
    ((unsigned long long (*)(char*, unsigned long long, int))BGSSaveGameBuffer_SaveFormID_39b00)(buf, other, 0);
}

__forceinline void WriteBlock(char* buf, const void* src, unsigned n) {
    ((void* (*)(char*, const void*, unsigned, unsigned))BGSSaveGameBuffer_SaveData)(buf, src, n, 0);
}
}
extern "C" char* DAT_1431ecc18;
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
extern "C" QueuedFile* QueuedFile_ctor(QueuedFile* self, unsigned char prio, QueuedReference* arg);  // 140fc7900
// 140fc7900
namespace {
__forceinline int* tlsTag() {
    return (int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
}
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x23; }
    ~TagScope() { *p = old; }
};
}
struct ProcessLists;
namespace {
struct IAllocatorFunctor;
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" ProcessLists* DAT_14219e570;
extern "C" float DAT_14219e5f0;
extern "C" char DAT_1421a3e10[];
extern "C" int DAT_1431eca70;
extern "C" char* DAT_1431eca78;
extern "C" unsigned DAT_1431eca88;
extern "C" void** DAT_1431eca90;
extern "C" unsigned DAT_1431eca98;
extern "C" unsigned DAT_1431ecaa0;
extern "C" BGSDecalNode* BGSDecalManager_CreateDecalNode(char* self, void** parent, unsigned char a3);  // 1401ff7e0
extern "C" unsigned BSTArray_AppendAddRef_b4880(char* array, BSTempEffectSimpleDecal* obj);  // 1404b4880
extern "C" void ProcessLists_AddTempEffect(void* a, BSTempEffect* b);  // 140784ad0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void* p1, BSFadeNode* p2);  // 1414e7f80
extern "C" NiNode* NiNode_Ctor(NiNode* memory, unsigned short childCount);  // 140ee1940
// 140ee1940
namespace {

const unsigned kPlaced = 7;  // BSTempEffectSimpleDecal::state; src: GUESS (medium)

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

struct IAllocatorFunctor {
    const char* vtable;
    void* array;
};

__forceinline NiNode* NewNode() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiNode* const memory = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(NiNode), 0, false);
    return memory ? NiNode_Ctor(memory, 0) : nullptr;
}

// A decal with two sets of textures is drawn twice, by two shapes below one node.
__forceinline void DressShape(BSTempEffectSimpleDecal* decal) {
    BSGeometry* const shape = decal->effect3D;
    if (!decal->textureSet2) {
        decal->Finalize3D(shape, decal->textureSet, false);
        return;
    }
    NiAVObject* const second = (NiAVObject*)shape->Clone();
    decal->Finalize3D(decal->effect3D, decal->textureSet, true);
    decal->Finalize3D(second, decal->textureSet2, true);
    NiNode* const both = NewNode();
    both->AttachChild(decal->effect3D, true);
    both->AttachChild(second, true);
    refs::Assign(*(NiRefObject**)&decal->effect3D, (NiRefObject*)both);
}

__forceinline void DropOldest() {
    NiRefObject** const queue = (NiRefObject**)g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayHeapAllocator;
    const bool isLast = g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase == 1;
    if (!isLast || queue) {
        if (queue[0]) refs::Release(queue[0]);
        if (isLast) {
            g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase = 0;
        } else {
            BSTArrayBase_MoveItems(&g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase, g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayHeapAllocator, 0, 1, g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase - 1, sizeof(void*));
            --g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase;
        }
    }
    --g_BSTempEffectSimpleDecal_FinalizeGeometry_count;
}

// Permanent decals have a list of their own; one that shall fade goes to the effects at once, the others when it is their turn.
__forceinline void Enqueue(BSTempEffectSimpleDecal* decal) {
    if (decal->permanent) {
        IAllocatorFunctor allocator = {((char*)vtbl_1417e16e8), &g_FindAndRemoveGlobalEntryByKey_BSTArrayHeapAllocator};
        const unsigned index = BSTArrayBase_AddUninitialized(&g_Main_Shutdown_BSTArrayBase, &allocator, g_BSTempEffectSimpleDecal_FinalizeGeometry_int, sizeof(void*));
        if (index == 0xFFFFFFFF) return;
        g_FindAndRemoveGlobalEntryByKey_BSTArrayHeapAllocator[index] = decal;
        _InterlockedIncrement((volatile long*)&decal->_refCount);
    } else if (decal->forceFade) {
        ProcessLists_AddTempEffect(ProcessLists_pInstance, decal);
    } else {
        BSTArray_AppendAddRef_b4880((char*)&g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayHeapAllocator, decal);
        if (++g_BSTempEffectSimpleDecal_FinalizeGeometry_count <= (*(int*)&BSTempEffectSimpleDecal_iCurrentMaxDecalCount)) return;
        ProcessLists_AddTempEffect(ProcessLists_pInstance, *(BSTempEffect**)g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayHeapAllocator);
        DropOldest();
    }
}

__forceinline BGSDecalNode* DecalNodeBelow(NiNode* parent, BSTempEffectSimpleDecal* decal) {
    for (unsigned i = 0; i < parent->children.freeIdx; ++i) {
        NiObject* const child = parent->children.data[i];
        if (child && child->GetRTTI() == g_BGSDecalManager_InitializeNonSkinnedDecal_data) return (BGSDecalNode*)child;
    }
    return BGSDecalManager_CreateDecalNode((*(char**)&BGSDecalManager_pInstance), (void**)decal->avShape->parent, 0);  // makes one
}

}
extern "C" void* BSTempEffectSimpleDecal_ProcessShapeTriangles(BSTempEffectSimpleDecal* effect /* src: GUESS (low) */, void* result /* src: GUESS (low) */);  // 1404b3210
// sub_1404b3650: six-stage chained dispatch over sub-objects at this+0x98..0xE8, short-circuiting on zero
// Opaque_1404b3650_inA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404b3650_inA;
// Opaque_1404b3650_inB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404b3650_inB;
// Opaque_1404b3650_inC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404b3650_inC;
// Opaque_1404b3650_outA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404b3650_outA;
// Opaque_1404b3650_outB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404b3650_outB;
// Opaque_1404b3650_outC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404b3650_outC;
extern "C" int ClipPolygonToPlane(void* self, int vertexCount, void* vertexIds, void* positions, void* attributes, void* outIds, void* outPositions, void* outAttributes);  // 1404b3820
struct TESForm;
struct TESObjectLAND;
struct TESObjectREFR;
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* p, long offset, void* fromType, void* toType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de160[];
extern "C" char desc_1420de278[];
extern "C" char desc_1420e04b8[];
extern "C" unsigned DAT_14219e55c;
namespace {

struct RefrPtr {
    char* p;
    __forceinline RefrPtr() : p(nullptr) {}
    __forceinline ~RefrPtr() {
        char* r = p;
        if (r) {
            char* refObj = r + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

}
namespace {
// Struct_BSTempEffectSimpleDecal_unk130_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BSTempEffectSimpleDecal_unk130_el {
    unsigned char unk00[0x10];  // 00
};
}
// Opaque_1404b0dc0_holder150: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404b0dc0_holder150;
namespace {
// Struct_1404b2b90_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b2b90_res {
    unsigned char _pad_0[0x158];
    unsigned short count;  // 158  src: GUESS (low)
    unsigned char _pad_15A[0x6];
};
static_assert(sizeof(Struct_1404b2b90_res) == 0x160, "Struct_1404b2b90_res layout");
}
typedef uint64_t u64;
struct ScrapHeap;
struct IAllocatorFunctor_1404b2b90;
extern "C" __m128 DAT_141835a30;
extern "C" void* vtbl_1417e1408;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void* crt_memset(void* dest, int Val, unsigned long long Size);  // 1415a97f8
// 1415a97f8
namespace {
struct Functor {
    void* vtbl;
    void* arr;
    __forceinline Functor(void* a) : vtbl(&(*(void**)&vtbl_1417e16e8)), arr(a) {}
    __forceinline ~Functor() { vtbl = &vtbl_1417e1408; }
};

struct VertNode {
    __m128 pos;
    int16_t idx;
};
}
namespace {
// Struct_1404b3b70_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b3b70_base {
    unsigned char _pad_0[0x38];
    long long occlusionQuery;                    // 38  src: GUESS (low) (field of BSTempEffectSimpleDecal)
    int occlusionQueryResult;                          // 40  src: GUESS (low) (field of BSTempEffectSimpleDecal)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1404b3b70_base) == 0x48, "Struct_1404b3b70_base layout");
}
extern "C" void sub_1410106a0(void*);
extern "C" int sub_1410106f0(void*, void*, char, unsigned char);
extern "C" char DAT_143331f40[];

// sub_1404b06a0  name: BSTempEffectSimpleDecal::BSTempEffectSimpleDecal  // src: GUESS (confidence: high) (default ctor, vtbl store at offset 0)
// BSTempEffectSimpleDecal default constructor
BSTempEffectSimpleDecal* BSTempEffectSimpleDecal::Construct_1404b06a0() {
    SKD_FN(1404b06a0);
    __assume(this != nullptr);
    BaseSub* base = new ((char*)this) BaseSub();  // src: GUESS (medium) (base-class ctor runs first)
    *(void**)this = vtbl_1418d79f0;
    *(uint16_t*)&this->usesOcclusionQuery = 0;
    *(uint8_t*)&this->manualSaveLoad = 0;
    _ReadWriteBarrier();
    this->occlusionQuery = nullptr;
    this->occlusionQueryResult = 0;
    this->effect3D = nullptr;
    this->state = 0;
    *(uint16_t*)&this->permanent = 0;
    *(uint8_t*)&this->forceFade = 0;
    this->textureSet = nullptr;
    this->textureSet2 = nullptr;
    _ReadWriteBarrier();
    this->origin1.x = NiPoint3_ZERO;
    this->origin1.y = g_HighProcessData_ctor_float;
    this->origin1.z = g_HighProcessData_ctor_float_2;
    this->direction1.x = g_BSCubeMapCamera_SetFace_float;
    this->direction1.y = g_BSCubeMapCamera_SetFace_float_2;
    this->direction1.z = g_BSCubeMapCamera_SetFace_float_3;
    this->origin2.x = NiPoint3_ZERO;
    this->origin2.y = g_HighProcessData_ctor_float;
    this->origin2.z = g_HighProcessData_ctor_float_2;
    this->direction2.x = g_BSCubeMapCamera_SetFace_float;
    this->direction2.y = g_BSCubeMapCamera_SetFace_float_2;
    this->direction2.z = g_BSCubeMapCamera_SetFace_float_3;

    // six 16-byte entries in the frustum-planes block at 0x98, each initialised by sub_140ef7430
    for (clib::NiPlane& plane : this->planes.cullingPlanes) NiPlane_ctor_f7430(&plane);

    *(uint64_t*)&this->planes.activePlanes = 0;
    *(uint64_t*)&this->planes.unk68 = 0;
    this->vertexPositions = 0;
    this->buildNormals = 0;
    this->vertexNormals = 0;
    this->buildUVs = 0;
    this->vertexUVs = 0;
    _ReadWriteBarrier();
    this->buildTriangleIndices = 0;
    this->triangleIndices = 0;
    this->vertexRemap = 0;

    Pair158* pair = new ((char*)&this->weldVertices) Pair158();  // src: GUESS (medium) (placement-constructed member pair)

    this->decalNode = nullptr;
    this->avShape = nullptr;
    this->unk180 = 1.0f;
    *(Mat33*)&this->emitterRotation.entry[0] = NiMatrix3_IDENTITY;
    this->unk1A8 = 0;
    this->width = 1.0f;
    this->height = 1.0f;
    this->depth = 1.0f;
    *(uint16_t*)&this->subTextureIndex = 0;
    this->parallaxScale = 1.0f;
    *(uint16_t*)&this->parallaxPasses = 0;
    *(uint8_t*)&this->alphaBlending = 0;
    *(uint32_t*)&this->shininess = 0;
    *(Pt3*)&this->color.red = NiColor_BLACK;
    *(uint16_t*)&this->modelSpace = 0;
    *(uint8_t*)&this->preprocessed = 0;
    this->sceneGraphIndex = 0;

    (void)base;
    (void)pair;
    return this;
}

// sub_1404b0900  name: BSTempEffectSimpleDecal::BSTempEffectSimpleDecal  // src: LE_MAP (??0BSTempEffectSimpleDecal@@QAE@PAVBGSDecalNode@@MAAVDECAL_CREATION_DATA@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 8.2)
// A decal from its description. It is only laid over the shape later (Initialize); here it takes the settings over and keeps the shape alive.
// locals: src: GUESS (confidence: high) (named from their use)
BSTempEffectSimpleDecal* BSTempEffectSimpleDecal::Construct_1404b0900(BGSDecalNode* node /* src: GUESS (high) */, float decalLifetime /* src: GUESS (high) */,
                                                                      const struct DecalCreationData* data /* src: GUESS (high) */) {
    SKD_FN(1404b0900);
    __assume(this != nullptr);
    new ((char*)this) BaseSub_1404b0900(data->parentCell, decalLifetime);
    *(void**)this = vtbl_1418d79f0;
    this->usesOcclusionQuery = 0;
    this->finalize = 0;
    this->manualSaveLoad = data->manualSaveLoad;
    this->occlusionQuery = nullptr;
    this->occlusionQueryResult = 0;
    this->effect3D = nullptr;
    this->state = 0;
    this->permanent = data->permanent;
    this->validDecal = 0;
    this->forceFade = data->forceFade;
    this->textureSet = data->textureSet;
    this->textureSet2 = data->textureSet2;
    this->origin1 = data->origin;
    this->direction1 = data->direction;
    this->origin2 = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};
    this->direction2 = {g_BSCubeMapCamera_SetFace_float, g_BSCubeMapCamera_SetFace_float_2, g_BSCubeMapCamera_SetFace_float_3};

    for (clib::NiPlane& plane : this->planes.cullingPlanes) NiPlane_ctor_f7430(&plane);
    this->planes.activePlanes = 0;
    this->planes.basePlaneStates = 0;
    this->planes.unk68 = 0;
    this->planes.unk6C = 0;
    this->vertexPositions = this->vertexNormals = this->vertexUVs = this->vertexColors = this->triangleIndices = nullptr;
    this->buildNormals = this->buildUVs = this->buildColors = this->buildTriangleIndices = this->vertexRemap = 0;
    new ((char*)&this->weldVertices) Pair158_1404b0900();

    this->decalNode = node;
    this->avShape = nullptr;
    refs::Assign(this->avShape, data->avObject);
    this->unk180 = 1.0f;
    this->emitterRotation = data->projection;
    this->unk1A8 = 0;
    this->width = data->width;
    this->height = data->height;
    this->depth = data->depth;
    this->subTextureIndex = data->subTexture;
    this->parallaxOcc = data->parallaxOcclusion;
    this->parallaxScale = data->parallaxScale;
    this->parallaxPasses = data->parallaxMaxPasses;
    this->alphaTesting = data->alphaTesting;
    this->alphaBlending = data->alphaBlending;
    this->shininess = data->specular;
    this->color = data->vertexColor;
    this->modelSpace = data->modelSpace;
    this->twoSided = data->twoSided;
    this->preprocessed = data->preprocessed;
    this->sceneGraphIndex = data->sceneGraphIndex;

    // Two settings that all decals share: how many are worked on per frame, and how far a surface may turn away before it gets no decal.
    if (BSTempEffectSimpleDecal_iCurrentMaxDecalCount == 0xFFFFFFFF) BSTempEffectSimpleDecal_iCurrentMaxDecalCount = uMaxDecals_Decals;
    if (!this->preprocessed) {
        const float kDegreesToRadians = kFloat_0p01745329;
        BSTempEffectSimpleDecal_fDecalEpsilon = cosf(data->epsilonAngle * kDegreesToRadians);
        if (BSTempEffectSimpleDecal_fDecalEpsilon < 0.01f) BSTempEffectSimpleDecal_fDecalEpsilon = 0.01f;
    }
    return this;
}

// sub_1404b0c40  name: BSTempEffectSimpleDecal::~BSTempEffectSimpleDecal  // src: LE_MAP (??1BSTempEffectSimpleDecal@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.3, gap 8.0)
void** BSTempEffectSimpleDecal::Destruct() {
    SKD_FN(1404b0c40);
    (*(void**)this) = BSTempEffectSimpleDecal_vftable;
    BSTriShape* avShape = this->avShape;
    if (avShape) {
        this->avShape = 0;
        release_ref(avShape);
    }
    this->decalNode = 0;
    if (!this->permanent) {
        BSGeometry* effect3D = this->effect3D;
        if (effect3D) {
            if (g_pMainShadowSceneNode) {
                g_pMainShadowSceneNode->RemoveObject((NiNode*)effect3D, false, true);
                effect3D = this->effect3D;
            }
            NiNode* child = effect3D->parent;  // src: GUESS (low)
            if (child)
                ((void (*)(void*, void*))(*(NiNode_vtbl**)child)->DetachChild2)(child, effect3D);
            BSGeometry* geom = this->effect3D;  // src: GUESS (low)
            if (geom) {
                this->effect3D = 0;
                release_ref(geom);
            }
        }
    }
    this->CleanUpMemory();
    if (this->validDecal && BGSDecalManager_pInstance)
        --((Struct_1404b0c40_DAT_1421a3df8*)BGSDecalManager_pInstance)->validSimpleDecalCount;
    BSTriShape* avShapeRef = this->avShape;  // src: GUESS (low)
    if (avShapeRef)
        release_ref(avShapeRef);
    if (*(void**)&this->weldVertices) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->weldVertices);
        this->weldVertices.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->weldVertices.size);
    BSTArrayHeapAllocator_dtor(&this->weldVertices);
    BSGeometry* geom2 = this->effect3D;  // src: GUESS (low)
    if (geom2)
        release_ref(geom2);
    return BSTempEffect_dtor_a98e0((char*)this);
}

// sub_1404b1090  name: BSTempEffectSimpleDecal::Initialize  // src: COMMONLIB (vtable slot 0x25: void Initialize() override)
// sub_1404b1090: calls sub_1404b10e0(this, (NiAVObject*)(this->+0x178)); on nonzero sets this->+0x24 = 1 and returns the result.
void BSTempEffectSimpleDecal::Initialize() {
    SKD_FN(1404b1090);
    char r = this->ProcessGeometry(this->avShape);
    if (r)
        ((char*)this)[0x24] = 1;
    return;
}

// sub_1404b2320  name: BSTempEffectSimpleDecal::Finalize3D  // src: LE_MAP (?Finalize3D@BSTempEffectSimpleDecal@@QAEXPAVNiAVObject@@PAVBGSTextureSet@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 10.0)
// sub_1404b2320: initializes NiAlphaProperty and lighting/effect shader properties on a geometry node
void BSTempEffectSimpleDecal::Finalize3D(NiAVObject* geomNode /* src: GUESS (medium) */, BGSTextureSet* textureSource /* src: GUESS (low) */, bool applyAlphaFlags /* src: GUESS (medium) */) {
    SKD_FN(1404b2320);
    NiAlphaPropertyObj* alphaProp = new NiAlphaPropertyObj();  // src: GUESS (medium)

    if (*(uint8_t*)&this->alphaBlending)
        alphaProp->flags |= 1u;
    else
        alphaProp->flags &= 0xFFFEu;

    uint16_t f = alphaProp->flags;  // src: GUESS (low)
    if (*(uint8_t*)&this->alphaTesting)
        f |= 0x200u;
    else
        f &= 0xFDFFu;
    alphaProp->flags = f;
    alphaProp->flags = (f & 0xF3FFu) | 0x1000u;
    alphaProp->threshold = 0x80;

    geomNode->AttachProperty((NiAlphaProperty*)alphaProp);

    BSTextureSet* texSet = (BSTextureSet*)BGSTextureSet_GetAsShaderTextureSet(textureSource);  // src: GUESS (medium)
    if (((char* (*)(char*, uint32_t))(*(BSTextureSet_vtbl**)texSet)->GetTexturePath)((char*)texSet, 1)) {
        char* shaderProp = (char*)(new BSLightingShaderPropertyObj());  // src: GUESS (medium)
        BSShaderProperty_SetFlags(shaderProp, 0x24, *(uint8_t*)&this->twoSided != 0);

        MatBase matBase;
        MatFacegenTint matFacegen;
        MatEnvmap matEnvmap;
        MatHairTint matHair;
        MatMultiLayer matMulti;

        Struct_1404b2320_chosenMat* chosenMat;  // src: GUESS (medium) material picked by texture-set type
        if (((char* (*)(char*, uint32_t))(*(BSTextureSet_vtbl**)texSet)->GetTexturePath)((char*)texSet, 3)) {
            if (*(uint8_t*)&this->parallaxOcc) {
                BSShaderProperty_SetFlags(shaderProp, 0x1C, true);
                chosenMat = (Struct_1404b2320_chosenMat*)&matEnvmap;
                ((Struct_1404b2320_matEnvmap*)(&matEnvmap))->parallaxScale = this->parallaxScale;
                ((Struct_1404b2320_matEnvmap*)(&matEnvmap))->parallaxPasses = this->parallaxPasses;
            } else {
                BSShaderProperty_SetFlags(shaderProp, 0xB, true);
                chosenMat = (Struct_1404b2320_chosenMat*)&matFacegen;
            }
        } else if (((char* (*)(char*, uint32_t))(*(BSTextureSet_vtbl**)texSet)->GetTexturePath)((char*)texSet, 2)) {
            BSShaderProperty_SetFlags(shaderProp, 0x26, true);
            Struct_1404b2320_tintColor* tintColor = (Struct_1404b2320_tintColor*)((Struct_1404b2320_shaderProp*)shaderProp)->tintColor;  // src: GUESS (low)
            tintColor->colorRedGreen = NiColor_WHITE;
            tintColor->colorBlue = g_Sky_ctor_float;
            ((Struct_1404b2320_shaderProp*)shaderProp)->tintScale = 0x3F800000;
            chosenMat = (Struct_1404b2320_chosenMat*)&matHair;
        } else if (((char* (*)(char*, uint32_t))(*(BSTextureSet_vtbl**)texSet)->GetTexturePath)((char*)texSet, 4)) {
            BSShaderProperty_SetFlags(shaderProp, 7, true);
            chosenMat = (Struct_1404b2320_chosenMat*)&matMulti;
        } else {
            chosenMat = (Struct_1404b2320_chosenMat*)&matBase;
        }

        ((void (*)(char*, unsigned int, char*, bool))(*(const BSLightingShaderMaterialBase_vtbl**)chosenMat)->OnLoadTextureSet)((char*)chosenMat, 0, (char*)texSet, true);
        chosenMat->unk70 = 3;

        if (((*(uint8_t*)&textureSource->flags & 1) == 0) && this->shininess > kFloat_1_copy10) {
            BSShaderProperty_SetFlags(shaderProp, 0, true);
            chosenMat->shininess = *(uint32_t*)&this->shininess;
        }

        BSShaderProperty_SetFlags(shaderProp, 0x1B, true);
        if (*(uint8_t*)&this->alphaBlending && applyAlphaFlags) {
            alphaProp->flags = (alphaProp->flags & 0xFFEFu | 0xEu) & 0xFE1Fu;
        }

        BSShaderProperty_SetFlags(shaderProp, 0x25, true);
        BSShaderProperty_SetMaterial(shaderProp, (char*)chosenMat, true);
        BSGeometry_SetShaderProperty((char*)geomNode, shaderProp);
    } else {
        char* shaderProp = (char*)(new BSEffectShaderPropertyObj());  // src: GUESS (medium)
        MatEffect matEffect;

        if (textureSource) {
            BSTextureSet* subTex = &static_cast<BSTextureSet&>(*textureSource);  // src: GUESS (low)
            subTex->SetTexture(0, (NiSourceTexture*)((char*)&matEffect + 0x58));
            ((Struct_1404b2320_matEffect*)(&matEffect))->unk80 = 3;
            const char* texPath = ((const char* (*)(char*, unsigned int))(*(const BSTextureSet_vtbl**)subTex)->GetTexturePath)((char*)subTex, 0);  // src: GUESS (medium)
            {
                TempFixedStr tempStr(texPath);
                BSFixedString_MoveAssign((char*)&matEffect + 0x70, (char*)&tempStr);
            }
        }

        BSShaderProperty_SetFlags(shaderProp, 0x1B, true);
        if (*(uint8_t*)&this->alphaBlending && applyAlphaFlags) {
            alphaProp->flags = ((alphaProp->flags & 0xFFE9u | 8u) & 0xFEFFu) | 0xE0u;
        }

        BSShaderProperty_SetFlags(shaderProp, 0x25, true);
        BSShaderProperty_SetMaterial(shaderProp, (char*)&matEffect, true);
        BSGeometry_SetShaderProperty((char*)geomNode, shaderProp);
    }

    char* globalPtr;  // src: GUESS (medium) global settings block chosen by decalData flag
    if (*(uint8_t*)&this->permanent)
        globalPtr = (char*)&FixedStrings_GetSingleton()->permanentDecal;
    else
        globalPtr = (char*)&FixedStrings_GetSingleton()->decal;

    NiObjectNET_SetName((char*)geomNode, globalPtr);
    TESHavokUtilities_RemoveHavokFromSceneGraph((void**)geomNode);
}

// sub_1404b3210  name: BSTempEffectSimpleDecal::ProcessShapeTriangles  // src: GUESS (confidence: medium) (Method on decal taking BSTriShape; loops triangles, computes face/unpacked normals, feeds per-triang)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404b3210: triangle mesh geometry iteration and normal unpacking
void BSTempEffectSimpleDecal::ProcessShapeTriangles(BSTriShape* shape /* src: GUESS (medium) */) {
    SKD_FN(1404b3210);
    if (shape->type != 3)
        return;

    BSGeometryRendererData* rendererData = shape->rendererData;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1404b3210_bufPair* bufPair = (Struct_1404b3210_bufPair*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (low)

    char* vertexData = (char*)rendererData->rawVertexData;  // src: GUESS (medium)
    bufPair->vertexData = (uint64_t)vertexData;
    bufPair->indexData = (uint64_t)rendererData->rawIndexData;

    uint64_t vertexDesc = shape->vertexDesc.desc;  // src: GUESS (medium)
    unsigned int triIndex = 0;  // src: GUESS (medium)
    uint64_t normalMask = vertexDesc & 0x200800000000000ULL;  // src: GUESS (medium)
    uint64_t normalOffset = normalMask ? ((vertexDesc >> 14) & 0x3C) : 0;  // src: GUESS (low)
    char* normalData = normalMask ? (vertexData + normalOffset) : nullptr;  // src: GUESS (medium)
    int stride = ((int)vertexDesc * 4) & 0x3C;  // src: GUESS (medium)

    BSShaderProperty* shaderProp = shape->shaderProperty;  // src: GUESS (medium)
    const uint16_t* indexBuf;  // src: GUESS (medium)
    if (shaderProp &&
        shaderProp->GetRTTI() == (void*)BSLightingShaderProperty_ms_RTTI &&
        shaderProp->material != nullptr &&
        shaderProp->material->GetFeature() == 0x13) {
        indexBuf = (const uint16_t*)GetGlobal_b2640();
    } else {
        indexBuf = (const uint16_t*)bufPair->indexData;
    }

    operator_delete_sized(bufPair, 0x10);

    if (vertexData && !normalData)
        return;

    unsigned int indexCount = 3u * shape->triangleCount;  // src: GUESS (medium)
    if (this->weldVertices.capacity < indexCount) {
        AllocFunctor func((char*)&this->weldVertices);
        BSTArrayBase_SetAllocSize(&this->weldVertices.size, (void***)&func, this->weldVertices.capacity, indexCount, 8);
    }

    if (!indexCount)
        return;

    __m128 dir;
    // sub_1404b2960 clips the triangle in place against 6 planes: up to 3 + 6 points come back (retail's frame: 12, 9, 9).
    unsigned int indices[12];
    __m128 normals[9];
    __m128 verts[9];

    do {
        unsigned int vertexIndexA = indexBuf[triIndex++];
        unsigned int vertexIndexB = indexBuf[triIndex++];
        unsigned int vertexIndexC = indexBuf[triIndex++];

        unsigned int off0 = vertexIndexA * stride;
        __m128 vertexPosA = _mm_loadu_ps((const float*)(vertexData + off0));
        unsigned int off1 = vertexIndexB * stride;
        __m128 vertexPosB = _mm_loadu_ps((const float*)(vertexData + off1));
        unsigned int off2 = vertexIndexC * stride;
        __m128 vertexPosC = _mm_loadu_ps((const float*)(vertexData + off2));

        __m128 edgeAB = _mm_sub_ps(vertexPosB, vertexPosA);
        __m128 edgeAC = _mm_sub_ps(vertexPosC, vertexPosA);
        __m128 shuffledEdgeAB = _mm_shuffle_ps(edgeAB, edgeAB, 0xC9);
        __m128 shuffledEdgeAC = _mm_shuffle_ps(edgeAC, edgeAC, 0xD2);
        __m128 cross = _mm_and_ps(
            _mm_sub_ps(
                _mm_mul_ps(shuffledEdgeAC, shuffledEdgeAB),
                _mm_mul_ps(_mm_shuffle_ps(shuffledEdgeAC, shuffledEdgeAC, 0xD2), _mm_shuffle_ps(shuffledEdgeAB, shuffledEdgeAB, 0xC9))),
            kMask_FFF0_copy4);

        dir = cross;
        indices[0] = vertexIndexA;
        indices[1] = vertexIndexB;
        indices[2] = vertexIndexC;
        verts[0] = vertexPosA;
        verts[1] = vertexPosB;
        verts[2] = vertexPosC;

        if (normalMask) {
            float scale = kFloat_0p003921569;
            float bias = (*(const float*)&kFloat_1_copy10);

            unsigned int normalPackedA = *(unsigned int*)(normalData + off0);
            float n0x = (float)(uint8_t)(normalPackedA)*scale;
            n0x = (n0x + n0x) - bias;
            float n0y = (float)(uint8_t)(normalPackedA >> 8) * scale;
            n0y = (n0y + n0y) - bias;
            float n0z = (float)(uint8_t)(normalPackedA >> 16) * scale;
            n0z = (n0z + n0z) - bias;

            unsigned int normalPackedB = *(unsigned int*)(normalData + off1);
            float n1x = (float)(uint8_t)(normalPackedB)*scale;
            n1x = (n1x + n1x) - bias;
            float n1y = (float)(uint8_t)(normalPackedB >> 8) * scale;
            n1y = (n1y + n1y) - bias;
            float n1z = (float)(uint8_t)(normalPackedB >> 16) * scale;
            n1z = (n1z + n1z) - bias;

            unsigned int normalPackedC = *(unsigned int*)(normalData + off2);
            float n2x = (float)(uint8_t)(normalPackedC)*scale;
            n2x = (n2x + n2x) - bias;
            float n2y = (float)(uint8_t)(normalPackedC >> 8) * scale;
            n2y = (n2y + n2y) - bias;
            float n2z = (float)(uint8_t)(normalPackedC >> 16) * scale;
            n2z = (n2z + n2z) - bias;

            normals[0] = _mm_movelh_ps(_mm_unpacklo_ps(_mm_set_ss(n0x), _mm_set_ss(n0y)), _mm_set_ss(n0z));
            normals[1] = _mm_movelh_ps(_mm_unpacklo_ps(_mm_set_ss(n1x), _mm_set_ss(n1y)), _mm_set_ss(n1z));
            normals[2] = _mm_movelh_ps(_mm_unpacklo_ps(_mm_set_ss(n2x), _mm_set_ss(n2y)), _mm_set_ss(n2z));
        } else {
            normals[0] = cross;
            normals[1] = cross;
            normals[2] = cross;
        }

        unsigned int res = ::sub_1404b2960(this, &dir, indices, verts, normals);
        if (res) {
            if (!BSTempEffectSimpleDecal_AddPolygon(this, res, indices, verts, normals))
                break;
        }
    } while (triIndex < indexCount);
}

// sub_1404b4a40  name: BSTempEffectSimpleDecal::~BSTempEffectSimpleDecal  // src: COMMONLIB (vtable slot 0x0: ~BSTempEffectSimpleDecal() override)
// sub_1404b4a40: deleting-dtor wrapper; calls base sub_1404b0c40, frees 0x1e0-byte object if flag bit0 set, returns this.
BSTempEffectSimpleDecal* BSTempEffectSimpleDecal::DeletingDtor(unsigned int f) {
    SKD_FN(1404b4a40);
    unsigned char b = f;
    BSTempEffectSimpleDecal_dtor_b0c40(this, f);
    if (b & 1)
        operator_delete_sized(this, 0x1e0);
    return this;
}

// sub_1404b3e60  name: BSTempEffectSimpleDecal::SaveDecal  // src: LE_MAP (?SaveDecal@BSTempEffectSimpleDecal@@QAE_NPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.1, gap 9.1)
// Serializes effect/projectile state into a save buffer
unsigned char BSTempEffectSimpleDecal::SaveDecal(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1404b3e60);
    bool foundInLand = false;  // src: GUESS (medium) (set when cell land slot matches)
    unsigned char result = 0;  // src: GUESS (high) (return value)
    unsigned int landIndex = 0;  // src: GUESS (medium) (loop counter over 4 slots)

    BSTriShape* avObj = this->avShape;  // src: GUESS (medium) (avShape member)
    if (!avObj || !avObj->parent) {
        return 0;
    }

    TESObjectREFR* refFor3D = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((P)avObj);  // src: GUESS (medium) (FindReferenceFor3D) [retyped refFor3D -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    RefGuard guard((char*)refFor3D);

    if (!refFor3D) {
        TESObjectCELL* cellObj = this->cell;  // src: GUESS (medium) (cell member)
        if (cellObj && (*(unsigned char*)&cellObj->cellFlags & 1) == 0) {
            landIndex = 0;
            while (true) {
                if (this->cell->GetLand()) {
                    uintptr_t shapeKey = (uintptr_t)this->avShape;  // src: GUESS (low) (compared against land result)
                    TESObjectLAND* landCell = this->cell->GetLand();  // src: GUESS (low) (land of cell)
                    if (TESObjectLAND_GetGeometry_b0fc0((char*)landCell, (char*)(uintptr_t)landIndex) == shapeKey) {
                        foundInLand = true;
                        break;
                    }
                }
                if (++landIndex >= 4) {
                    break;
                }
            }
        }
        if (!foundInLand || !this->cell) {
            return result;
        }
    }

    WriteBytes((char*)buf, &foundInLand, 1);
    if (foundInLand) {
        WriteForm((char*)buf, (unsigned long long)this->cell);
        WriteBytes((char*)buf, &landIndex, 4);
    } else {
        WriteForm((char*)buf, (unsigned long long)refFor3D);
    }

    WriteForm((char*)buf, (unsigned long long)this->textureSet);
    WriteForm((char*)buf, (unsigned long long)this->textureSet2);
    WriteBytes((char*)buf, &this->origin2, 0x0C);
    WriteBytes((char*)buf, &this->direction2, 0x0C);
    WriteBytes((char*)buf, &this->width, 4);
    WriteBytes((char*)buf, &this->height, 4);
    WriteBytes((char*)buf, &this->depth, 4);
    WriteBlock((char*)buf, &this->emitterRotation, 0x24);
    WriteBytes((char*)buf, &this->subTextureIndex, 1);
    WriteBytes((char*)buf, &this->alphaBlending, 1);
    WriteBytes((char*)buf, &this->alphaTesting, 1);
    WriteBytes((char*)buf, &this->parallaxOcc, 1);
    WriteBytes((char*)buf, &this->parallaxScale, 4);
    WriteBytes((char*)buf, &this->parallaxPasses, 1);
    WriteBytes((char*)buf, &this->shininess, 4);
    WriteBytes((char*)buf, &dword_1420B2F14, 4);
    WriteBytes((char*)buf, &this->color, 4);
    WriteBytes((char*)buf, &this->color.green, 4);
    WriteBytes((char*)buf, &this->color.blue, 4);
    WriteBytes((char*)buf, &this->permanent, 1);
    WriteBytes((char*)buf, &this->manualSaveLoad, 1);
    WriteBytes((char*)buf, &this->sceneGraphIndex, 4);

    result = 1;
    return result;
}

// sub_1404b0f70  name: BSTempEffectSimpleDecal::PreloadDecalData  // src: LE_MAP (?PreloadDecalData@BSTempEffectSimpleDecal@@SAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 7.7 above the next one)
// Init-once: sets TLS tag 0x23 via scope guard, creates/swaps refcounted global at DAT_1431ecc18.
// static
void BSTempEffectSimpleDecal::PreloadDecalData() {
    SKD_FN(1404b0f70);
    if (!g_pRefObject) {
        TagScope g(tlsTag());
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        // new object (0x38 bytes), then wrapped by sub_140fc7900 with prio 5
        QueuedFile* obj = (QueuedFile*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        if (obj)
            obj = QueuedFile_ctor(obj, 5, 0);
        QueuedFile* prev = (QueuedFile*)g_pRefObject;  // src: GUESS (medium)
        if (prev != obj) {
            if (obj)
                _InterlockedIncrement((volatile long*)&obj->refCount);
            g_pRefObject = (char*)obj;
            if (prev) {
                // release previous ref; last ref deletes via vtable slot 0 (flags 1)
                if (_InterlockedExchangeAdd((volatile long*)&prev->refCount, -1) == 1)
                    prev->__vecDelDtor(1);
            }
        }
    }
}

// sub_1404b1ec0  name: BSTempEffectSimpleDecal::FinalizeGeometry  // src: LE_MAP (?FinalizeGeometry@BSTempEffectSimpleDecal@@QAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 7.7)
// sub_1404b1ec0: a decal that is ready appears: it is hung below the thing it is on, takes that thing's place and light, and joins the queue of
// decals, where the oldest fades when there are too many. False if the thing has gone in the meantime.
// locals: src: GUESS (confidence: high) (named from their use)
bool BSTempEffectSimpleDecal::FinalizeGeometry() {
    SKD_FN(1404b1ec0);
    MemoryTag tag(0x23);
    if (!this->effect3D) {
        this->state = kPlaced;
        return false;
    }
    DressShape(this);
    Enqueue(this);
    NiNode* const parent = this->avShape->parent;
    if (!parent) {
        this->state = kPlaced;
        return false;
    }
    this->decalNode = DecalNodeBelow(parent, this);
    this->decalNode->AttachDecal(this, true);
    if (BSFadeNode* const lit = ((NiObject*)this->avShape->parent)->AsFadeNode()) BSShaderProperty_SetFadeNodeRecurse(this->effect3D, lit);

    this->effect3D->local.translate = this->avShape->local.translate;
    this->effect3D->local.rotate = this->avShape->local.rotate;
    this->effect3D->local.scale = fabsf(this->avShape->local.scale);
    struct {
        float time;
        int flags;
    } now = {fCellAppTime, 0};
    NiAVObject_Update(this->effect3D, &now);
    ShadowSceneNode* const scene = g_pMainShadowSceneNode;
    scene->UpdateObjectLighting(this->Get3D(), 0);
    this->decalNode->AddDecal(this);
    this->CleanUpMemory();
    this->validDecal = true;
    this->state = kPlaced;
    return true;
}

// sub_1404b2950  name: BSTempEffectSimpleDecal::Get3D  // src: LE_MAP (by vtable slot, confidence: high: slot 0x29 of BSTempEffect; 5 of 5 other sourced functions in this slot have the name)
BSGeometry* BSTempEffectSimpleDecal::Get3D_1404b2950() {
    SKD_FN(1404b2950);
    return this->effect3D;
}

// sub_1404b31d0  name: BSTempEffectSimpleDecal::ClipMesh  // src: LE_MAP (?ClipMesh@BSTempEffectSimpleDecal@@QAEXPAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 3.8 above the next one)
// sub_1404b31d0: virtual call on a2 (+0x48); if non-null, tail-calls sub_1404b3210(a1, result).
void* BSTempEffectSimpleDecal::ClipMesh(void* source /* src: GUESS (low) */) {
    SKD_FN(1404b31d0);
    BSTriShape* result = (BSTriShape*)(*(void* (**)(void*))(*(char**)source + 0x48))(source);  // src: GUESS (medium) vtable slot 0x48 call
    if (result)
        return BSTempEffectSimpleDecal_ProcessShapeTriangles(this, result);
    return result;
}

// sub_1404b3650  name: BSTempEffectSimpleDecal::ClipPolygon  // src: LE_MAP (?ClipPolygon@BSTempEffectSimpleDecal@@QAEHHPBHPBVNiPoint3@@1PAHPAV2@3@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 3.7 above the next one)
// sub_1404b3650: six-stage chained dispatch over sub-objects at this+0x98..0xE8, short-circuiting on zero
int BSTempEffectSimpleDecal::ClipPolygon(int seed /* src: GUESS (low) */, void* inA__p, void* inB__p, void* inC__p, void* outA__p, void* outB__p, void* outC__p) {
    SKD_FN(1404b3650);
    BSTempEffectSimpleDecal* self /* src: GUESS (high) */ = (BSTempEffectSimpleDecal*)this;
    Opaque_1404b3650_inA* inA /* src: GUESS (low) */ = (Opaque_1404b3650_inA*)inA__p;
    Opaque_1404b3650_inB* inB /* src: GUESS (low) */ = (Opaque_1404b3650_inB*)inB__p;
    Opaque_1404b3650_inC* inC /* src: GUESS (low) */ = (Opaque_1404b3650_inC*)inC__p;
    Opaque_1404b3650_outA* outA /* src: GUESS (low) */ = (Opaque_1404b3650_outA*)outA__p;
    Opaque_1404b3650_outB* outB /* src: GUESS (low) */ = (Opaque_1404b3650_outB*)outB__p;
    Opaque_1404b3650_outC* outC /* src: GUESS (low) */ = (Opaque_1404b3650_outC*)outC__p;
    char buf48[48];  // src: GUESS (low) scratch, 48 bytes
    char buf144[144];  // src: GUESS (low) scratch, 144 bytes
    char buf152[152];  // src: GUESS (low) scratch, 152 bytes
    // each stage's status feeds the next; a zero status aborts the chain
    int status = ClipPolygonToPlane(&self->planes, seed, inA, inB, inC, buf48, buf152, buf144);  // src: GUESS (low)
    if (status) {
        status = ClipPolygonToPlane(&self->planes.cullingPlanes[1].normal.x, status, buf48, buf152, buf144, outA, outB, outC);  // src: GUESS (low)
        if (status) {
            status = ClipPolygonToPlane(&self->planes.cullingPlanes[2].normal.x, status, outA, outB, outC, buf48, buf152, buf144);  // src: GUESS (low)
            if (status) {
                status = ClipPolygonToPlane(&self->planes.cullingPlanes[3].normal.x, status, buf48, buf152, buf144, outA, outB, outC);  // src: GUESS (low)
                if (status) {
                    status = ClipPolygonToPlane(&self->planes.cullingPlanes[5].normal.x, status, outA, outB, outC, buf48, buf152, buf144);  // src: GUESS (low)
                    if (status)
                        return ClipPolygonToPlane(&self->planes.cullingPlanes[4].normal.x, status, buf48, buf152, buf144, outA, outB, outC);  // src: GUESS (low)
                }
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1404b4240  name: BSTempEffectSimpleDecal::LoadDecal  // src: LE_MAP (?LoadDecal@BSTempEffectSimpleDecal@@SAXPAVBGSLoadGameBuffer@@AAVDECAL_CREATION_DATA@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 4.6)
// sub_1404b4240: loads decal data and resolves cell/reference node and texture sets from stream
// static
void BSTempEffectSimpleDecal::LoadDecal(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, Struct_1401fef30* decal /* src: GUESS (medium) */) {
    SKD_FN(1404b4240);
    decal->unkBE = 1;
    decal->unkBB = 1;
    decal->unkB6 = 0;

    char isCell = 0;
    unsigned int nodeIndex = 0;
    stream->LoadDataEndian(&isCell, 1);

    if (isCell) {
        int cellFormId = 0;
        stream->ReadTag3(&cellFormId);
        void* form = TESForm_GetFormByNumericID(cellFormId);
        *(void**)&decal->unk80 = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de160, 0);
        stream->LoadDataEndian(&nodeIndex, 4);
        TESObjectCELL* cell = (TESObjectCELL*)*(char**)&decal->unk80;
        if (cell) {
            TESObjectLAND* land = cell->GetLand();  // src: GUESS (high) (TESObjectCELL::GetLand)
            NiAVObject* entry = (NiAVObject*)((unsigned long long (*)(TESObjectLAND* a, void* b))TESObjectLAND_GetGeometry_b0fc0)(land, (char*)(uintptr_t)nodeIndex);
            if (entry) {
                char* newNode = (char*)entry->parent;
                char* oldNode = (char*)decal->decalNode;
                if (oldNode != newNode) {
                    if (newNode) {
                        _InterlockedIncrement((volatile long*)(newNode + 8));
                    }
                    decal->decalNode = newNode;
                    if (oldNode && _InterlockedExchangeAdd((volatile long*)(oldNode + 8), -1) == 1) {
                        ((NiRefObject*)oldNode)->DeleteThis();
                    }
                }
            }
        }
    } else {
        int refrFormId = 0;
        stream->ReadTag3(&refrFormId);
        void* form = TESForm_GetFormByNumericID(refrFormId);
        TESObjectREFR* refr = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);
        unsigned handleVal;
        if (!refr || (refr->_refCount & 0x3FF) != 0) {
            unsigned tmpHandle;
            CreateRefHandle(&tmpHandle, refr);
            handleVal = tmpHandle;
        } else {
            handleVal = BSUntypedPointerHandle_16_10_hNull;
        }
        decal->unk24 = handleVal;

        RefrPtr refrPtr;
        BSPointerHandleManagerInterface_GetSmartPointer(&decal->unk24, &refrPtr.p);
        TESObjectREFR* refrObj = (TESObjectREFR*)refrPtr.p;  // src: GUESS (medium) (resolved reference object)
        if (refrObj) {
            if (refrObj->Get3D2()) {
                char* newNode = (char*)refrObj->Get3D2();
                char* oldNode = (char*)decal->decalNode;
                if (oldNode != newNode) {
                    if (newNode) {
                        _InterlockedIncrement((volatile long*)(newNode + 8));
                    }
                    decal->decalNode = newNode;
                    if (oldNode && _InterlockedExchangeAdd((volatile long*)(oldNode + 8), -1) == 1) {
                        ((NiRefObject*)oldNode)->DeleteThis();
                    }
                }
            }
        }
    }

    int texSetId1 = 0;
    stream->ReadTag3(&texSetId1);
    TESForm* texForm1 = TESForm_GetFormByNumericID(texSetId1);
    *(void**)&decal->unk38 = RTDynamicCast_a97da(texForm1, 0, desc_1420db9f8, desc_1420e04b8, 0);

    int texSetId2 = 0;
    stream->ReadTag3(&texSetId2);
    TESForm* texForm2 = TESForm_GetFormByNumericID(texSetId2);
    *(void**)&decal->unk40 = RTDynamicCast_a97da(texForm2, 0, desc_1420db9f8, desc_1420e04b8, 0);

    stream->LoadDataEndian(decal, 0xC);
    stream->LoadDataEndian(&decal->unk0C[0], 0xC);
    stream->LoadDataEndian(&decal->unk4C[0], 4);
    stream->LoadDataEndian(&decal->unk50[0], 4);
    stream->LoadDataEndian(&decal->unk54[0], 4);
    stream->LoadData((float*)&decal->unk58[0]);
    stream->LoadDataEndian(&decal->unkB4[0], 1);
    stream->LoadDataEndian(&decal->unkB9[0], 1);
    stream->LoadDataEndian(&decal->unkB8[0], 1);
    stream->LoadDataEndian(&decal->unkB7[0], 1);
    stream->LoadDataEndian(&decal->unk88[0], 4);
    stream->LoadDataEndian(&decal->unkBA[0], 1);
    stream->LoadDataEndian(&decal->unk98[0], 4);
    stream->LoadDataEndian(&decal->unk9C[0], 4);
    stream->LoadDataEndian(&decal->unkA4[0], 4);
    stream->LoadDataEndian(&decal->unkA8[0], 4);
    stream->LoadDataEndian(&decal->unkAC[0], 4);
    stream->LoadDataEndian(&decal->unkB5[0], 1);
    stream->LoadDataEndian(&decal->unkBF[0], 1);

    // version gate: field added in later save versions
    if (stream->GetVersion() >= 0x24u) {
        stream->LoadDataEndian(&decal->unkC0, 4);
    }
}

// sub_1404b2b90  name: BSTempEffectSimpleDecal::AddPolygon  // src: LE_MAP (?AddPolygon@BSTempEffectSimpleDecal@@QAE_NIPAHPAVNiPoint3@@PBV2@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 7.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// decal: owning decal object; its buffers live at fixed offsets (0x100..0x178)
// sub_1404b2b90: appends polygon vertices/normals/colors and triangle-fan indices into decal ScrapHeap buffers
bool BSTempEffectSimpleDecal::AddPolygon(unsigned int vertCount /* src: GUESS (medium) */, int* idxs /* src: GUESS (medium) */, void* pos__p, char* normals /* src: GUESS (medium) */) {
    SKD_FN(1404b2b90);
    __m128* pos /* src: GUESS (medium) */ = (__m128*)pos__p;
    int* idxPtr = idxs;  // src: GUESS (medium)
    unsigned int vertLeft = vertCount;  // src: GUESS (medium)
    int16_t storedVtx = *(int16_t*)&this->planes.activePlanes;  // src: GUESS (medium)
    int curVtx = storedVtx;  // src: GUESS (medium)
    if (vertCount + curVtx >= 0x200)
        return false;

    if (!*(u64*)&this->planes.unk68) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* sh = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
        *(u64**)&this->planes.unk68 = sh->Allocate(0x1800, 8);
        *(u64**)&this->buildNormals = sh->Allocate(0x1800, 8);
        *(u64**)&this->buildUVs = sh->Allocate(0x1000, 8);
        *(u64**)&this->buildColors = sh->Allocate(0x2000, 8);
        *(u64**)&this->buildTriangleIndices = sh->Allocate(0x1800, 8);

        BSTriShape* obj = this->avShape;
        Struct_1404b2b90_res* res = (Struct_1404b2b90_res*)obj->AsTriShape();
        u64 count = 0;
        if (res)
            count = res->count;
        size_t sz = count * 6;
        Opaque_1404b0dc0_holder150* buf = (Opaque_1404b0dc0_holder150*)crt_NiMalloc(sz);
        *(void**)&this->vertexRemap = buf;
        crt_memset(buf, -1, sz);
        curVtx = (uint16_t)storedVtx;
    }

    float one = kFloat_1_copy10;
    float scale = one / (one - BSTempEffectSimpleDecal_fDecalEpsilon);  // src: GUESS (low)

    if (vertCount) {
        u64* arrBase = (u64*)&this->weldVertices;
        unsigned* arrSize = &this->weldVertices.size;
        ptrdiff_t normOff = normals - (char*)pos;  // src: GUESS (medium)
        u64 rem = vertCount;
        __m128 zero = _mm_setzero_ps();

        do {
            int idx = *idxPtr;
            if (idx != -1) {
                int16_t mapped = ((int16_t*)this->vertexRemap)[(int64_t)idx];
                if (mapped != -1) {
                    *idxPtr = mapped;
                } else {
                    __m128 p = *pos;
                    int64_t vidx = (int16_t)curVtx;
                    int64_t voff = vidx * 3;
                    float* posBuf = *(float**)&this->planes.unk68;
                    posBuf[voff] = _mm_cvtss_f32(p);
                    posBuf[voff + 1] = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55));
                    posBuf[voff + 2] = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA));
                    ((int16_t*)this->vertexRemap)[(int64_t)idx] = curVtx;

                    __m128 norm = *(__m128*)((char*)pos + normOff);
                    float nx = _mm_cvtss_f32(norm);
                    float ny = _mm_cvtss_f32(_mm_shuffle_ps(norm, norm, 0x55));
                    float nz = _mm_cvtss_f32(_mm_shuffle_ps(norm, norm, 0xAA));
                    float* normBuf = (float*)this->buildNormals;
                    normBuf[voff] = nx;
                    normBuf[voff + 1] = ny;
                    normBuf[voff + 2] = nz;

                    __m128 colorRow = _mm_load_ss((float*)&this->color);
                    __m128 colorGreen = _mm_load_ss(&this->color.green);
                    __m128 colorBlue = _mm_load_ss(&this->color.blue);
                    float dot = ny * this->direction2.y + nx * this->direction2.x + nz * this->direction2.z;
                    float lenSq = ny * ny + nx * nx + nz * nz;
                    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));
                    float alpha = (dot / len - BSTempEffectSimpleDecal_fDecalEpsilon) * scale;
                    __m128 ca = _mm_max_ss(_mm_set_ss(alpha), zero);

                    colorRow = _mm_shuffle_ps(colorRow, colorRow, 0xE1);
                    colorRow = _mm_move_ss(colorRow, colorGreen);
                    colorRow = _mm_shuffle_ps(colorRow, colorRow, 0xC6);
                    colorRow = _mm_move_ss(colorRow, colorBlue);
                    colorRow = _mm_shuffle_ps(colorRow, colorRow, 0x27);
                    colorRow = _mm_move_ss(colorRow, ca);
                    colorRow = _mm_shuffle_ps(colorRow, colorRow, 0x39);
                    _mm_storeu_ps((float*)&((Struct_BSTempEffectSimpleDecal_unk130_el*)this->buildColors)[vidx], colorRow);

                    *idxPtr = (int16_t)curVtx;
                    curVtx = (uint16_t)(curVtx + 1);
                    storedVtx = curVtx;
                }
            } else {
                __m128 eps = kVec4_0p01;
                unsigned int i = 0;
                int found = -1;
                if (*arrSize) {
                    VertNode** nodes = (VertNode**)*arrBase;
                    __m128 p = *pos;
                    __m128 z = _mm_setzero_ps();
                    do {
                        VertNode* n = nodes[i];
                        __m128 diff = _mm_sub_ps(p, n->pos);
                        __m128 absDiff = _mm_max_ps(_mm_sub_ps(z, diff), diff);
                        if ((_mm_movemask_ps(_mm_cmple_ps(absDiff, eps)) & 7) == 7) {
                            found = n->idx;
                            break;
                        }
                        ++i;
                    } while (i < *arrSize);
                }

                if (found != -1) {
                    *idxPtr = found;
                } else {
                    __m128 p = *pos;
                    int64_t vidx = (int16_t)curVtx;
                    int64_t voff = vidx * 3;
                    float* posBuf = *(float**)&this->planes.unk68;
                    float py = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55));
                    float pz = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA));
                    posBuf[voff] = _mm_cvtss_f32(p);
                    posBuf[voff + 1] = py;
                    posBuf[voff + 2] = pz;

                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    VertNode* node = (VertNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0x10, true);
                    float* savedPos = *(float**)&this->planes.unk68 + voff;
                    __m128 xy = _mm_castpd_ps(_mm_load_sd((const double*)savedPos));
                    __m128 z = _mm_load_ss(savedPos + 2);
                    _mm_storeu_ps((float*)&node->pos, _mm_movelh_ps(xy, z));
                    node->idx = storedVtx;

                    unsigned int slot;
                    {
                        Functor func(((char*)&this->weldVertices));
                        slot = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(arrSize, &func, this->weldVertices.capacity, 8);
                    }
                    if (slot != 0xFFFFFFFF)
                        ((VertNode**)this->weldVertices.data)[slot] = node;

                    __m128 norm = *(__m128*)((char*)pos + normOff);
                    float nx = _mm_cvtss_f32(norm);
                    float ny = _mm_cvtss_f32(_mm_shuffle_ps(norm, norm, 0x55));
                    float nz = _mm_cvtss_f32(_mm_shuffle_ps(norm, norm, 0xAA));
                    float* normBuf = (float*)this->buildNormals;
                    normBuf[voff] = nx;
                    normBuf[voff + 1] = ny;
                    normBuf[voff + 2] = nz;

                    __m128 colorRow = _mm_load_ss((float*)&this->color);
                    __m128 colorGreen = _mm_load_ss(&this->color.green);
                    __m128 colorBlue = _mm_load_ss(&this->color.blue);
                    float dot = ny * this->direction2.y + nx * this->direction2.x + nz * this->direction2.z;
                    float lenSq = ny * ny + nx * nx + nz * nz;
                    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));
                    float alpha = (dot / len - BSTempEffectSimpleDecal_fDecalEpsilon) * scale;
                    __m128 ca = _mm_max_ss(_mm_set_ss(alpha), zero);

                    colorRow = _mm_shuffle_ps(colorRow, colorRow, 0xE1);
                    colorRow = _mm_move_ss(colorRow, colorGreen);
                    colorRow = _mm_shuffle_ps(colorRow, colorRow, 0xC6);
                    colorRow = _mm_move_ss(colorRow, colorBlue);
                    colorRow = _mm_shuffle_ps(colorRow, colorRow, 0x27);
                    colorRow = _mm_move_ss(colorRow, ca);
                    colorRow = _mm_shuffle_ps(colorRow, colorRow, 0x39);
                    _mm_storeu_ps((float*)&((Struct_BSTempEffectSimpleDecal_unk130_el*)this->buildColors)[vidx], colorRow);

                    curVtx = storedVtx;
                    *idxPtr = curVtx;
                    curVtx = (uint16_t)(curVtx + 1);
                    storedVtx = curVtx;
                }
                arrBase = (u64*)&this->weldVertices;
            }
            ++pos;
            ++idxPtr;
        } while (--rem);
        idxPtr = idxs;
        vertLeft = vertCount;
    }

    int curTris = this->planes.basePlaneStates;
    uint16_t* idxOut = &((uint16_t*)this->buildTriangleIndices)[(int64_t)(curTris * 3)];
    this->planes.basePlaneStates = curTris - 2 + vertLeft;
    if (vertLeft > 2) {
        uint16_t* idxPtrThird = (uint16_t*)(idxPtr + 2);
        uint16_t* idxPtrSecond = (uint16_t*)(idxPtr + 1);
        u64 triCount = vertLeft - 2;
        u64 outIdx = 0;
        do {
            idxOut[outIdx] = *(uint16_t*)idxPtr;
            idxOut[outIdx + 1] = *idxPtrSecond;
            idxOut[outIdx + 2] = *idxPtrThird;
            outIdx += 3;
            idxPtrSecond += 2;
            idxPtrThird += 2;
        } while (--triCount);
    }
    this->planes.activePlanes = (int16_t)curVtx;
    return true;
}

// sub_1404b3b70  name: BSTempEffectSimpleDecal::CheckOcclusionQueryResults  // src: LE_MAP (?CheckOcclusionQueryResults@BSTempEffectSimpleDecal@@QAE_NXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 6.7 above the next one)
// sub_1404b3b70: release handle at +0x38 via sub_1410106f0/sub_1410106a0; store result at +0x40; return 2 / (result==0)
int BSTempEffectSimpleDecal::CheckOcclusionQueryResults() {
    SKD_FN(1404b3b70);
    Struct_1404b3b70_base* self /* src: GUESS (high) */ = (Struct_1404b3b70_base*)this;
    Struct_1404b3b70_base* base = self;  // src: GUESS (medium) byte view for +offset access
    long long handle = base->occlusionQuery;  // src: GUESS (medium) handle stored at +0x38
    if (!handle)
        return 2;
    int result = sub_1410106f0(BSGraphics_gRenderer, (void*)handle, 0, 0);  // src: GUESS (medium) status returned by release call
    base->occlusionQueryResult = result;
    if (result == -1)
        return 2;
    bool succeeded = (result == 0);  // src: GUESS (medium) result is zero on success
    // release callee takes the handle; cast since the extern is declared without params
    ((void (*)(void*, long long))sub_1410106a0)(BSGraphics_gRenderer, base->occlusionQuery);
    base->occlusionQuery = 0;
    return succeeded;  // src: GUESS (low)
}
