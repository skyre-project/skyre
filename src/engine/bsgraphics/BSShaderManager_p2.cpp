// BSShaderManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSShaderManager.cpp.
#include "types/BSShaderManager.h"
#include "types/NiRefObject.h"
#include "types/Struct_1414edb70.h"
#include "types/Struct_1414ea2d0.h"
#include "types/Struct_14043c9d0.h"
#include "types/MemoryManager.h"
#include "types/BSLightingShader.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/BSShaderAccumulator.h"
#include "types/BSGeometry.h"
#include "types/BSShaderProperty.h"
#include "types/Struct_1415205c0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_1414eb110.h"
#include "types/ShadowSceneNode.h"
#include "types/Struct_14037bca0.h"
#include <windows.h>
// Opaque_14151ed40_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14151ed40_arg2;
// Opaque_14151e890_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14151e890_node;
// Opaque_1414ea2d0_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ea2d0_slot;
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" long long NiPointer_BSShaderAccumulator_dtor(volatile long** refHolder);  // 140202350
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" int NiStream_RegisterLoader(const char* name, void* createFn);  // 140ee5570
extern "C" void* BSIStream_ctor_e46b0(void* self, const char* name, void* a3);  // 140fe46b0
extern "C" void BSIStream_dtor(void** self);  // 140fe48a0
extern "C" void* BSFadeNode_Create();  // 1414e5990
extern "C" void BSFadeNode_SetupSettings();  // 1414e6ec0
extern "C" void* BSLeafAnimNode_Create_e8a90();  // 1414e8a90
extern "C" void* BSTreeNode_Create();  // 1414e98d0
extern "C" void sub_1414ec060();
extern "C" unsigned long long BSShaderManager_GetTexture(char* Source, char a2, void** a3, char a4);  // 1414ec0a0
extern "C" char* sub_1414ed1b0(char* a);
extern "C" void* ImageSpaceManager_ctor(void* self);  // 1414ed370
extern "C" void* BSLightingShaderProperty_CreateObject();  // 1415187c0
extern "C" void BSLightingShaderProperty_InitINISettings();  // 141519140
extern "C" void* BSGrassShaderProperty_CreateObject();  // 14151d6e0
extern "C" void** BSShaderAccumulator_ctor(void** p, unsigned long long param_2, unsigned long long param_3, unsigned long long param_4);  // 14151dea0
extern "C" void BSShaderAccumulator_RegisterObject();  // 14151e4e0
extern "C" char BSSimpleList_PushBack(char* list, Opaque_14151e890_node* node);
extern "C" bool ReturnTrue_1e930();  // 14151e930
extern "C" char BSShaderAccumulator_FinishAccumulatingAppendLitPassesUngrouped(char* self, void* a2, unsigned int* a3);  // 14151e940
extern "C" char BSShaderAccumulator_RegisterObject_LocalMap(void* self, void* a2, void* a3);  // 14151e9c0
extern "C" char BSShaderAccumulator_FinishAccumulatingAppendWaterFogPasses(void* self, void* a2, void* source);  // 14151eba0
extern "C" char BSShaderAccumulator_FinishAccumulatingAppendPasses(void* self, void* geometry, void* shaderProp);  // 14151ec10
extern "C" char BSShaderAccumulator_FinishAccumulatingAppendLitPassesGroupsOnly(char* self, Opaque_14151ed40_arg2* a2, char* target);
extern "C" char BSShaderAccumulator_RenderOcclusionPasses(BSShaderAccumulator* self, BSGeometry* geometry, BSShaderProperty* property);  // 14151edd0
extern "C" long long BSShaderAccumulator_FinishAccumulatingDefaultMode(BSShaderAccumulator* self, unsigned int a2);  // 14151ee60
extern "C" void BSShaderAccumulator_RenderBatchPass();  // 1415200d0
extern "C" void FinishAccumulatingMode20_LodLandscapePass(Struct_1415205c0* self);
extern "C" void EmptyFunction_20600();  // 141520600
extern "C" long long BSShaderAccumulator_FinishAccumulatingMode24(char* self);  // 141520610
extern "C" void BSShaderAccumulator_FinishAccumulatingSharedModes(BSShaderAccumulator* self, unsigned int flags);  // 1415206a0
extern "C" __int64 BSShaderAccumulator_RenderGeometryGroups(BSShaderAccumulator* self, unsigned int renderFlags);  // 141520830
extern "C" long long FinishAccumulatingMode28_PrecipitationOcclusionMap(BSShaderAccumulator* self, int a2);  // 141520900
extern "C" void* BSGrassShader_ctor(void* self);  // 141522440
extern "C" void* BSEffectShaderProperty_CreateObject();  // 141529900
extern "C" void* BSWaterShaderProperty_Create();  // 14152d3c0
extern "C" void* BSBloodSplatterShader_ctor(void* self);  // 14152db90
extern "C" unsigned* sub_1415308a0(unsigned* v);
extern "C" char* sub_141530940(char* a, char* b);
extern "C" int* BSGraphics_GetVolumetricLightingDefaults();  // 141530c50
extern "C" void* BSVolumetricLightingEffect_Initialize(char* self, char* ctx);  // 141530f10
extern "C" void* BSShaderTextureSet_Create();  // 14153b520
extern "C" void* BSWaterShader_ctor(void* self);  // 14154d080
extern "C" void* BSSkyShader_ctor(void* self);  // 1415520e0
extern "C" void* BSSkyShaderProperty_Create();  // 1415537b0
extern "C" void* BSEffectShader_ctor(void* self);  // 141556690
extern "C" void* BSDistantTreeShader_ctor(void* self);  // 141558ed0
extern "C" unsigned int sub_1415606b0();
extern "C" void* sub_141562410(void* self);
extern "C" void* BSUtilityShader_ctor(void* self);  // 141566460
extern "C" void* BSOrderedNode_Create();  // 141570910
extern "C" void BSLight_InitSDM();  // 1415769d0
extern "C" void BSShader_LoadShaders(void* self, void* stream);  // 141578f50
extern "C" void* BSParticleShader_ctor(void* self);  // 1415797f0
extern "C" void* BSLightingShaderPropertyFloatController_Create();  // 14157af50
extern "C" void* BSLightingShaderPropertyUShortController_Create();  // 14157b470
extern "C" void* BSLightingShaderPropertyColorController_Create();  // 14157ba60
extern "C" void* BSEffectShaderPropertyFloatController_Create();  // 14157c120
extern "C" void* BSEffectShaderPropertyColorController_Create();  // 14157c730
extern "C" void* BSNiAlphaPropertyTestRefController_Create();  // 14157cbe0
extern "C" char* BSPSysSimpleColorModifier_Create();  // 14157db30
extern "C" void* BSPSysLODModifier_Create();  // 14157e380
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* vtbl_1417e16e8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned char DAT_1433d3d10;
extern "C" void* DAT_1432309e0;
extern "C" char DAT_1433d4070[];
extern "C" void* DAT_14331d7c0;
extern "C" char DAT_1420d9530[];
extern "C" unsigned int DAT_1420d6850;
extern "C" void* DAT_1433d3e30;
extern "C" void* DAT_1433d3df0;
extern "C" void* DAT_1433d3de0;
extern "C" void* DAT_1433d3df8;
extern "C" void* DAT_1433d3e20;
extern "C" void* DAT_1433d3dd8;
extern "C" void* DAT_1433d3e28;
extern "C" void* DAT_1433d3de8;
extern "C" void* DAT_1433d3e58;
extern "C" void* DAT_143698aa0;
extern "C" void* DAT_1433d40a0;
extern "C" unsigned char DAT_1420d6a90;
extern "C" unsigned char DAT_1420d6a78;
extern "C" unsigned char DAT_1420d6812;
extern "C" char DAT_1433d3ea8[];
extern "C" unsigned int DAT_1420d9068;
extern "C" unsigned int DAT_1420d6814;
extern "C" char DAT_1433d3e80[];
extern "C" unsigned int DAT_1433d3e88;
extern "C" unsigned int DAT_1433d3e90;
extern "C" void* DAT_1433d4a20;
extern "C" void* DAT_1433d4a28;
extern "C" void* DAT_1433d4a30;
extern "C" void* DAT_1433d4a38;
extern "C" void* DAT_1433d4a40;
extern "C" void* DAT_1433d4a48;
extern "C" void* DAT_1433d4a50;
extern "C" void* DAT_1433d4a58;
extern "C" void* DAT_1433d4a60;
extern "C" void* DAT_1433d4a68;
extern "C" void* DAT_1433d4a70;
extern "C" void* DAT_1433d4a78;
extern "C" void* DAT_1433d4a80;
extern "C" void* DAT_1433d4a88;
extern "C" void* DAT_1433d4a90;
extern "C" void* DAT_1433d4a98;
extern "C" void* DAT_1433d4aa0;
extern "C" void* DAT_1433d4aa8;
extern "C" void* DAT_1433d4ab0;
extern "C" void* DAT_1433d4ab8;
extern "C" void* DAT_1433d4ac0;
extern "C" void* DAT_1433d4ac8;
extern "C" void* DAT_1433d4ad0;
extern "C" void* DAT_1433d4ad8;
extern "C" void* DAT_1433d4ae0;
extern "C" void* DAT_1433d4ae8;
extern "C" void* DAT_1433d4af0;
extern "C" void* DAT_1433d4af8;
extern "C" void* DAT_1433d4b00;
extern "C" void* DAT_1433d4b08;
extern "C" void* DAT_1433d4b10;
extern "C" void* DAT_1433d4b18;
extern "C" void* DAT_1433d4b20;
extern "C" void* DAT_1433d4b28;
extern "C" void* DAT_1433d4b30;
extern "C" void* DAT_1433d4b38;
extern "C" void* DAT_1433d4b40;
extern "C" void* DAT_1433d4b48;
extern "C" void* DAT_1433d4b50;
extern "C" void* DAT_1433d4b58;
extern "C" void* DAT_1433d4b60;
extern "C" void* DAT_1433d4b68;
extern "C" void* DAT_1433d4b70;
extern "C" void* DAT_1433d4b78;
extern "C" void* DAT_1433d4b80;
extern "C" void* DAT_1433d4b88;
extern "C" void* DAT_1433d4b90;
extern "C" void* DAT_1433d4b98;
extern "C" void* DAT_1433d4ba0;
extern "C" void* DAT_1433d4ba8;
extern "C" void* DAT_1433d4bb0;
extern "C" void* DAT_1433d4bb8;
extern "C" void* DAT_1433d4bc0;
extern "C" void* DAT_1433d4bc8;
extern "C" void* DAT_1433d4bd0;
extern "C" void* DAT_1433d4bd8;
extern "C" void* DAT_1433d4be0;
extern "C" void* DAT_1433d4be8;
extern "C" void* DAT_1433d4bf0;
extern "C" void* DAT_1433d4bf8;
extern "C" void* DAT_1433d4c00;
extern "C" void* DAT_1433d4c08;
extern "C" unsigned int DAT_1433d3db4;
extern "C" void* DAT_1433d3dc0;
extern "C" unsigned int DAT_1433d3db8;
extern "C" float DAT_1420d9458;
extern "C" float DAT_1434869a8;
extern "C" float DAT_1434869ac;
extern "C" float DAT_1434869b0;
extern "C" float DAT_1420d8ffc;
extern "C" unsigned int DAT_1420d6b68;
extern "C" unsigned int DAT_1420d6840;
extern "C" unsigned int DAT_1420d6844;
extern "C" float DAT_1420d67b0;
extern "C" float DAT_1420d6950;
extern "C" float DAT_1420d67c8;
extern "C" float DAT_1420d6954;
extern "C" void* DAT_14331f118;
extern "C" void* DAT_1433363a0;
extern "C" void* DAT_1433363a8;
extern "C" void* DAT_1433363b0;
extern "C" void* DAT_1433363b8;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

__forceinline void AssignRef(void** dst, void* src) {
    RefObj* old = (RefObj*)*dst;
    RefObj* n = (RefObj*)src;
    if (old != n) {
        if (n) {
            _InterlockedIncrement(&n->refCount);
        }
        *dst = n;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((void (*)(void*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
}

struct TagScope {
    unsigned int oldTag;
    __forceinline TagScope(unsigned int tag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = oldTag;
    }
};

struct StreamGuard {
    void* data[4];
    __forceinline StreamGuard(const char* path) {
        BSIStream_ctor_e46b0(data, path, 0);
    }
    __forceinline ~StreamGuard() {
        BSIStream_dtor(data);
    }
};

struct AllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(&vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() {}
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
            }
        }
    }
};

__forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

template <size_t Sz, void* (*Ctor)(void*)>
struct MMNewObj {
    char pad[Sz];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline MMNewObj() { Ctor(this); }
};

char* Ctor47210(void* p) { return (char*)((BSLightingShader*)p)->Construct(); }

struct Obj180 {
    char pad[0x180];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj180(unsigned int arg) {
        BSShaderAccumulator_ctor((void**)this, arg, 0, 0);
    }
};

}
// Opaque_1414eb110_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414eb110_owner;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void* BSShaderManager_Initialize(void* a);  // 1414ea2d0
extern "C" void sub_1414ed480(void* p);
struct MemoryManager;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414ea2d0  name: BSShaderManager::Initialize  // src: LE_MAP (?Initialize@BSShaderManager@@SAXXZ, matched by unique string "SHADERSFX/Shaders%03d.fxp")
// sub_1414ea2d0: BSShaderManager::Init
// static
void BSShaderManager::Initialize() {
    SKD_FN(1414ea2d0);
    TagScope mainTag(0x1A);

    if (!g_BSShaderManager_flag) {
        if (!g_BSShaderManager_Free_ptr) {
            g_BSShaderManager_Free_ptr = sub_141562410(g_BSShaderManager_Initialize_data);
        }
        IRendererResourceManager_pInstance = g_BSShaderResourceManager;

        // SHADERSFX/Shaders%03d.fxp, resolved before the stream is opened
        char shaderPath[320];  // src: GUESS (high)
        crt_sprintf_s_18990(shaderPath, 0x104, "SHADERSFX/Shaders%03d.fxp", g_BSShaderManager_Initialize_int_3);
        StreamGuard stream(shaderPath);

        AssignRef(&g_BSShaderManager_Initialize_ptr_7, new MMNewObj<0x98, BSBloodSplatterShader_ctor>());
        AssignRef(&g_BSShaderManager_Initialize_ptr_3, new MMNewObj<0x90, BSDistantTreeShader_ctor>());
        AssignRef(&g_BSShaderManager_Initialize_ptr, new MMNewObj<0x90, BSGrassShader_ctor>());
        AssignRef(&g_BSShaderManager_Initialize_ptr_4, new MMNewObj<0x90, BSParticleShader_ctor>());
        AssignRef(&g_BSShaderManager_Initialize_ptr_5, new MMNewObj<0x90, BSSkyShader_ctor>());
        AssignRef(&NiPointer_BSShader_BSShaderManager_pspShader, new MMNewObj<0x98, BSEffectShader_ctor>());
        {
            BSLightingShader* p = (BSLightingShader*)MMAlloc(0xF8);
            AssignRef(&g_BSShaderManager_Initialize_ptr_6, p ? p->Construct() : nullptr);
        }
        AssignRef(&g_BSShaderManager_Initialize_ptr_2, new MMNewObj<0x98, BSUtilityShader_ctor>());
        AssignRef(&g_BSShaderManager_Initialize_ptr_8, new MMNewObj<0x98, BSWaterShader_ctor>());

        BSShader_LoadShaders(g_BSShaderManager_Initialize_ptr_7, stream.data);
        BSShader_LoadShaders(g_BSShaderManager_Initialize_ptr_3, stream.data);
        BSShader_LoadShaders(g_BSShaderManager_Initialize_ptr, stream.data);
        BSShader_LoadShaders(g_BSShaderManager_Initialize_ptr_4, stream.data);
        BSShader_LoadShaders(g_BSShaderManager_Initialize_ptr_5, stream.data);
        BSShader_LoadShaders(NiPointer_BSShader_BSShaderManager_pspShader, stream.data);
        BSShader_LoadShaders(g_BSShaderManager_Initialize_ptr_6, stream.data);
        BSShader_LoadShaders(g_BSShaderManager_Initialize_ptr_2, stream.data);
        BSShader_LoadShaders(g_BSShaderManager_Initialize_ptr_8, stream.data);

        {
            TagScope subTag(0x21);
            g_pBSIStream = stream.data;
            ImageSpaceManager_pInstance = new MMNewObj<0x220, ImageSpaceManager_ctor>();
        }

        int* sceneRoot = BSGraphics_GetVolumetricLightingDefaults();  // src: GUESS (low)
        BSVolumetricLightingEffect_Initialize((char*)sceneRoot, (char*)stream.data);

        // Register runtime class names with their create functions
        NiStream_RegisterLoader("BSLightingShaderProperty", (void*)BSLightingShaderProperty_CreateObject);
        NiStream_RegisterLoader("BSWaterShaderProperty", (void*)BSWaterShaderProperty_Create);
        NiStream_RegisterLoader("BSEffectShaderProperty", (void*)BSEffectShaderProperty_CreateObject);
        NiStream_RegisterLoader("BSSkyShaderProperty", (void*)BSSkyShaderProperty_Create);
        NiStream_RegisterLoader("BSGrassShaderProperty", (void*)BSGrassShaderProperty_CreateObject);
        NiStream_RegisterLoader("BSShaderTextureSet", (void*)BSShaderTextureSet_Create);
        NiStream_RegisterLoader("BSFadeNode", (void*)BSFadeNode_Create);
        NiStream_RegisterLoader("BSTreeNode", (void*)BSTreeNode_Create);
        NiStream_RegisterLoader("BSLightingShaderPropertyFloatController", (void*)BSLightingShaderPropertyFloatController_Create);
        NiStream_RegisterLoader("BSLightingShaderPropertyUShortController", (void*)BSLightingShaderPropertyUShortController_Create);
        NiStream_RegisterLoader("BSLightingShaderPropertyColorController", (void*)BSLightingShaderPropertyColorController_Create);
        NiStream_RegisterLoader("BSEffectShaderPropertyFloatController", (void*)BSEffectShaderPropertyFloatController_Create);
        NiStream_RegisterLoader("BSEffectShaderPropertyColorController", (void*)BSEffectShaderPropertyColorController_Create);
        NiStream_RegisterLoader("BSNiAlphaPropertyTestRefController", (void*)BSNiAlphaPropertyTestRefController_Create);
        NiStream_RegisterLoader("BSPSysSimpleColorModifier", (void*)BSPSysSimpleColorModifier_Create);
        NiStream_RegisterLoader("BSPSysLODModifier", (void*)BSPSysLODModifier_Create);
        NiStream_RegisterLoader("BSOrderedNode", (void*)BSOrderedNode_Create);
        NiStream_RegisterLoader("BSLeafAnimNode", (void*)BSLeafAnimNode_Create_e8a90);

        Struct_14043c9d0* rootNode = (Struct_14043c9d0*)ImageSpaceManager_pInstance;  // src: GUESS (low)
        Struct_1414ea2d0* rootChild = rootNode->effects;  // src: GUESS (low)
        Struct_1414edb70* rootLeaf = (Struct_1414edb70*)rootChild->unk10;  // src: GUESS (low)
        rootLeaf->unk08 = bFXAAEnabled_Display;
        g_BSShaderManager_Initialize_flag = bShadowsOnGrass_Display;

        unsigned int tmpBuf[14];  // src: GUESS (low)
        unsigned int* tmpOut = sub_1415308a0(tmpBuf);  // src: GUESS (low)
        sub_141530940(g_BSShaderManager_Initialize_float_4, (char*)tmpOut);

        g_BSShaderManager_Initialize_int = iNumFocusShadow_Display;

        {
            AllocFunctor allocFn(g_pElem);  // src: GUESS (medium)
            BSTArrayBase_SetAllocSize(&g_ProcessPendingHandleQueue_BSTArrayBase, (void***)&allocFn, g_BSGraphics_QueueDelayedRelease_int, 4, 0x10);
        }

        g_BSShaderManager_flag = 1;
    }

    // Per-frame reset of the shader function table
    g_BSShaderManager_Initialize_ptr_9 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_38 = 0;
    g_BSShaderManager_Initialize_ptr_10 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_39 = 0;
    g_BSShaderManager_Initialize_ptr_11 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_40 = 0;
    g_BSShaderManager_Initialize_ptr_12 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_41 = 0;
    g_BSShaderManager_Initialize_ptr_13 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_42 = 0;
    g_BSShaderManager_Initialize_ptr_14 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_43 = 0;
    g_BSShaderManager_Initialize_ptr_15 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_44 = 0;
    g_BSShaderManager_Initialize_ptr_16 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_45 = 0;
    g_BSShaderManager_Initialize_ptr_17 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_46 = 0;
    g_BSShaderManager_Initialize_ptr_18 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_47 = 0;
    g_BSShaderManager_Initialize_ptr_19 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_48 = 0;
    g_BSShaderManager_Initialize_ptr_55 = 0;
    g_BSShaderManager_Initialize_ptr_56 = 0;
    g_BSShaderManager_Initialize_ptr_58 = 0;
    g_BSShaderManager_Initialize_ptr_30 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_35 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_64 = 0;
    g_BSShaderManager_Initialize_ptr_37 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_66 = 0;
    g_BSShaderManager_Initialize_data_2 = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_Initialize_ptr_28 = (void*)BSSimpleList_PushBack;
    g_BSShaderManager_Initialize_ptr_29 = (void*)ReturnTrue_1e930;
    g_BSShaderManager_Initialize_ptr_31 = (void*)BSShaderAccumulator_FinishAccumulatingAppendLitPassesUngrouped;
    g_BSShaderManager_Initialize_ptr_26 = (void*)BSShaderAccumulator_RegisterObject_LocalMap;
    g_BSShaderManager_Initialize_ptr_27 = (void*)BSShaderAccumulator_RegisterObject_LocalMap;
    g_BSShaderManager_Initialize_ptr_32 = (void*)BSShaderAccumulator_FinishAccumulatingAppendWaterFogPasses;
    g_BSShaderManager_Initialize_ptr_20 = (void*)BSShaderAccumulator_FinishAccumulatingAppendPasses;
    g_BSShaderManager_Initialize_ptr_21 = (void*)BSShaderAccumulator_FinishAccumulatingAppendPasses;
    g_BSShaderManager_Initialize_ptr_22 = (void*)BSShaderAccumulator_FinishAccumulatingAppendPasses;
    g_BSShaderManager_Initialize_ptr_23 = (void*)BSShaderAccumulator_FinishAccumulatingAppendPasses;
    g_BSShaderManager_Initialize_ptr_24 = (void*)BSShaderAccumulator_FinishAccumulatingAppendPasses;
    g_BSShaderManager_Initialize_ptr_25 = (void*)BSShaderAccumulator_FinishAccumulatingAppendPasses;
    g_BSShaderManager_Initialize_ptr_33 = (void*)BSShaderAccumulator_FinishAccumulatingAppendLitPassesGroupsOnly;
    g_BSShaderManager_Initialize_ptr_34 = (void*)BSShaderAccumulator_FinishAccumulatingAppendLitPassesGroupsOnly;
    g_BSShaderManager_Initialize_ptr_36 = (void*)BSShaderAccumulator_RenderOcclusionPasses;
    BSShaderAccumulator_pFinishAccumulatingFunc = (void*)BSShaderAccumulator_FinishAccumulatingDefaultMode;
    g_BSShaderManager_Initialize_ptr_59 = (void*)BSShaderAccumulator_RenderBatchPass;
    g_BSShaderManager_Initialize_ptr_57 = (void*)FinishAccumulatingMode20_LodLandscapePass;
    g_BSShaderManager_Initialize_ptr_60 = (void*)EmptyFunction_20600;
    g_BSShaderManager_Initialize_ptr_61 = (void*)BSShaderAccumulator_FinishAccumulatingMode24;
    g_BSShaderManager_Initialize_ptr_49 = (void*)BSShaderAccumulator_FinishAccumulatingSharedModes;
    g_BSShaderManager_Initialize_ptr_50 = (void*)BSShaderAccumulator_FinishAccumulatingSharedModes;
    g_BSShaderManager_Initialize_ptr_51 = (void*)BSShaderAccumulator_FinishAccumulatingSharedModes;
    g_BSShaderManager_Initialize_ptr_52 = (void*)BSShaderAccumulator_FinishAccumulatingSharedModes;
    g_BSShaderManager_Initialize_ptr_53 = (void*)BSShaderAccumulator_FinishAccumulatingSharedModes;
    g_BSShaderManager_Initialize_ptr_54 = (void*)BSShaderAccumulator_FinishAccumulatingSharedModes;
    g_BSShaderManager_Initialize_ptr_62 = (void*)BSShaderAccumulator_RenderGeometryGroups;
    g_BSShaderManager_Initialize_ptr_63 = (void*)BSShaderAccumulator_RenderGeometryGroups;
    g_BSShaderManager_Initialize_ptr_65 = (void*)FinishAccumulatingMode28_PrecipitationOcclusionMap;
    g_BSShaderManager_ptr = (void*)BSShaderAccumulator_RegisterObject;
    g_BSShaderManager_ptr_2 = (void*)BSShaderAccumulator_FinishAccumulatingDefaultMode;

    sub_1415606b0();
    BSFadeNode_SetupSettings();
    BSLightingShaderProperty_InitINISettings();
    BSLight_InitSDM();

    {
        u64 count = g_BSShaderManager_int;  // src: GUESS (medium)
        u64 hi = 0;
        unsigned long long bytes = _umul128(count, 8, &hi);
        if (hi) bytes = ~0ULL;
        unsigned long long total = bytes + 8;
        if (total < bytes) total = ~0ULL;

        // Counted array: element count stored in a header slot before the data
        unsigned long long* raw = (unsigned long long*)MMAlloc(total);  // src: GUESS (medium)
        void* arr = nullptr;  // src: GUESS (medium)
        if (raw) {
            *raw = count;
            arr = raw + 1;
            EHVectorConstructorIterator(arr, 8, count, (void(__cdecl*)(void*))sub_1414ed1b0, (void(__cdecl*)(void*))NiPointer_BSShaderAccumulator_dtor);
        }
        g_pSmartPtr = arr;
    }

    for (unsigned int i = 0; i < g_BSShaderManager_int; ++i) {
        Obj180* obj = new Obj180(0x63);  // src: GUESS (medium)
        Opaque_1414ea2d0_slot* slot = (Opaque_1414ea2d0_slot*)((void**)g_pSmartPtr + i);  // src: GUESS (medium)
        AssignRef((void**)slot, obj);
    }

    g_BSShaderManager_Initialize_int_4 = 0;
    float f = fShadowDistance_Display;  // src: GUESS (low)
    g_BSShaderManager_Initialize_float_5 = f;
    BSShadowLight_fFadeDistanceSquared = f * f;
    g_BSShaderManager_Initialize_float_6 = 1.0f;
    g_BSShaderManager_Initialize_float_3 = 1.0f;
    unsigned int u = uShadowFilterType_Display;  // src: GUESS (low)
    g_BSUtilityShader_int = u;
    g_BSShaderManager_Initialize_int_2 = u;
    g_BSShaderManager_Initialize_float = fLeafAnimDampenDistStart_Display;
    g_BSShaderManager_Initialize_float_2 = fLeafAnimDampenDistEnd_Display;
    NiParticleSystem_UpdateObjectLighting = (void*)sub_1414ec060;

    // Projected-light textures, each held in a shared reference slot
    {
        RefPtr texRef;  // src: GUESS (high)
        BSShaderManager_GetTexture("Data\\Textures\\Effects\\ProjectedNoise.dds", 1, (void**)&texRef.p, 0);
        AssignRef(&g_BSGraphics_ShadowSampleSet, texRef.p);
    }
    {
        RefPtr texRef;  // src: GUESS (high)
        BSShaderManager_GetTexture("Data\\Textures\\Effects\\ProjectedDiffuse.dds", 1, (void**)&texRef.p, 0);
        AssignRef(&g_pNiSourceTexture_2, texRef.p);
    }
    {
        RefPtr texRef;  // src: GUESS (high)
        BSShaderManager_GetTexture("Data\\Textures\\Effects\\ProjectedNormal.dds", 1, (void**)&texRef.p, 0);
        AssignRef(&g_pNiSourceTexture_3, texRef.p);
    }
    {
        RefPtr texRef;  // src: GUESS (high)
        BSShaderManager_GetTexture("Data\\Textures\\Effects\\ProjectedNormalDetail.dds", 1, (void**)&texRef.p, 0);
        AssignRef(&g_pNiSourceTexture_4, texRef.p);
    }
}

// sub_1414eb110  name: BSShaderManager::Reinitialize  // src: FO4_PDB (order: between 1414ea2d0 and 1414ec0a0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 206, here 231)
// sub_1414eb110: if byte flag clear tail-call sub_1414ea2d0; else release singleton at DAT_1433d40a0, pool-alloc 0x220 bytes and reinit.
// static
Struct_14037bca0* BSShaderManager::Reinitialize(void* owner__p) {
    SKD_FN(1414eb110);
    Opaque_1414eb110_owner* owner /* src: GUESS (low) */ = (Opaque_1414eb110_owner*)owner__p;
    void* pooled;  // src: GUESS (medium)
    Struct_1414eb110* newSingleton;  // src: GUESS (medium)
    Struct_14043c9d0* oldSingleton;  // src: GUESS (medium)
    unsigned int slot;  // src: GUESS (medium)
    ShadowSceneNode* slotObj;  // src: GUESS (medium)
    if (!g_BSShaderManager_flag)
        return (Struct_14037bca0*)BSShaderManager_Initialize(owner);
    ((unsigned int (*)(void*))sub_1415606b0)(owner);
    newSingleton = 0;
    oldSingleton = (Struct_14043c9d0*)ImageSpaceManager_pInstance;
    if (oldSingleton) {
        sub_1414ed480(oldSingleton);
        operator_delete_sized(oldSingleton, 0x220);
        ImageSpaceManager_pInstance = 0;
    }
    // release the four cached slot objects before re-creating the pool
    for (slot = 0; slot < 4; ++slot) {
        slotObj = (ShadowSceneNode*)((void**)&g_pMainShadowSceneNode)[slot];
        if (slotObj)
            slotObj->ResetShadowLights();
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    pooled = ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x220, 0, false);  // src: GUESS (low)
    if (pooled) {
        pooled = ImageSpaceManager_ctor(pooled);  // src: GUESS (low)
        newSingleton = (Struct_1414eb110*)pooled;
    }
    ImageSpaceManager_pInstance = newSingleton;
    return (Struct_14037bca0*)pooled;  // src: GUESS (low)
}
