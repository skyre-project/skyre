// WorldCameraMode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WorldCameraMode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with WorldCameraMode.cpp.
#include "types/WorldCameraMode.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names
#include "types/BSFadeNode.h"
#include "types/TESWaterReflections.h"
#include "types/BGSTerrainManager.h"
#include "types/BSSceneGraph.h"
#include "types/TES.h"
#include <stdint.h>
#include "types/TESWaterSystem.h"
#include "types/SceneGraph.h"
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
namespace {
// Struct_1409a0020_marked: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409a0020_marked {
    unsigned char _pad_0[0x131];
    signed char unk131;  // 131
};
static_assert(sizeof(Struct_1409a0020_marked) == 0x132, "Struct_1409a0020_marked layout");
}
struct BSPortalGraphEntry;
struct Main;
extern "C" long long WorldCameraMode_UndoCameraMoveTransition();  // 1409a0600
extern "C" long long WorldCameraMode_ReturnWorldToNormal(char a1);  // 1409a0ba0
extern "C" BSPortalGraphEntry* sub_14065c8f0(Main*);
extern "C" char DAT_143258d23;
extern "C" char DAT_143258d21;
extern "C" char DAT_143258d22;
extern "C" char DAT_143203342;
extern "C" void* DAT_143258d40;
extern "C" NiNode* DAT_143203530;
extern "C" Main* DAT_143230530;
struct BGSTerrainManager;
struct NiAVObject;
struct NiUpdateData;
struct TESWaterReflections;
struct TESWorldSpace;
namespace {
// Struct_1409a00a0_cameraObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a00a0_cameraObj {
    unsigned char _pad_0[0xA0];
    float position;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1409a00a0_cameraObj) == 0xA4, "Struct_1409a00a0_cameraObj layout");
}
namespace {
// Struct_1409a00a0_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a00a0_target_2 {
    unsigned char _pad_0[0x6C];
    unsigned char translation[0x4];  // 6C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a00a0_target_2) == 0x70, "Struct_1409a00a0_target_2 layout");
}
namespace {
// Struct_1409a00a0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a00a0_target {
    unsigned char _pad_0[0x74];
    unsigned int translationZ;  // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_1409a00a0_target) == 0x78, "Struct_1409a00a0_target layout");
}
namespace {
struct FrameTimer {
    char pad[8];
    long long start;
};
struct TimeArg {
    float val;
    int flag;
};
}
extern "C" char DAT_143258d20;
extern "C" char DAT_143258d25;
extern "C" char DAT_1420b3369;
extern "C" char DAT_1433d4c10;
extern "C" NiNode* DAT_143203538;
extern "C" TES* DAT_1432303b8;
extern "C" SceneGraph* DAT_143230740;
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" float DAT_1433d3ee8;
extern "C" float DAT_1433d3eec;
extern "C" float DAT_1433d3ef0;
extern "C" float DAT_1433d3ef8;
extern "C" float DAT_1433d3efc;
extern "C" float DAT_1433d3f00;
extern "C" float DAT_1433d3f04;
extern "C" float DAT_1420bc5c0;
extern "C" float DAT_1420bc5d8;
extern "C" float DAT_1420bc5f0;
extern "C" float DAT_1420bc608;
extern "C" float DAT_1432755e0;
extern "C" FrameTimer DAT_143258d50;
extern "C" long long DAT_143258d58;
extern "C" int DAT_143258d70;
extern "C" int DAT_143258d84;
extern "C" unsigned int DAT_1420d69d0;
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" BGSTerrainManager* TESWorldSpace_GetTerrainManager(TESWorldSpace* p);  // 14030db20
extern "C" TESWaterReflections* TESWaterSystem_FindWaterReflectionCubeMap(void* a, bool b);  // 14052cf60
extern "C" char* WorldCameraMode_DetermineMapWorld();  // 1409a08d0
extern "C" long long WorldCameraMode_SwitchWorldToLOD(void);  // 1409a0a40
extern "C" void FrameTimer_Update(void* t, int now);  // 140ce36b0
extern "C" long long BSTimer_GetHighPrecisionTime(void*, long long c);  // 140ce8430
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
namespace {
// Struct_1409a08d0_cached: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409a08d0_cached {
    unsigned char _pad_0[0x36];
    signed char hasLOD;  // 36  src: GUESS (low) (field of BGSTerrainManager)
};
}
struct TES;
extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" TESWorldSpace* TESWorldSpace_GetParentWorldSimple(TESWorldSpace* a);  // 14030e090
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1420bc560;

// sub_1409a0020  name: WorldCameraMode::ReturnAllToNormal  // src: LE_MAP (matched by reading the code, confidence: high: undoes the camera move, world and LOD changes; same place before DoImmediateTransition as LE map's WorldMapMode::ReturnAllToNormal)
// Conditional flush/refresh of global state; returns the object from sub_14065c8f0 after marking its +0x131 byte.
// static
void* WorldCameraMode::ReturnAllToNormal_a0020(unsigned char flushMode /* src: GUESS (low) */) {
    SKD_FN(1409a0020);
    Struct_1409a0020_marked* marked = (Struct_1409a0020_marked*)WorldCameraMode_UndoCameraMoveTransition();  // src: GUESS (medium)
    if (g_WorldCameraMode_ReturnAllToNormal_flag_2) {
        if (g_MapMenu_ctor_flag)
            WorldCameraMode_ReturnWorldToNormal(flushMode);
        if (!WorldCameraMode_bUndidCameraMoveTransition)
            WorldCameraMode_UndoCameraMoveTransition();
        if (g_pBSFadeNode)
            BGSTerrainManager_spLODRoot->DetachChild2((NiAVObject*)g_pBSFadeNode);  // retail rdx = the child (DetachChild)
        g_WorldCameraMode_ReturnAllToNormal_flag = 0;
        marked = (Struct_1409a0020_marked*)((char* (*)(void*))sub_14065c8f0)(appMain);
        marked->unk131 = 1;
        g_WorldCameraMode_ReturnAllToNormal_flag_2 = 0;
    }
    return marked;  // src: GUESS (low)
}

// sub_1409a00a0  name: WorldCameraMode::DoImmediateTransition  // src: FO4_PDB (?DoImmediateTransition@WorldCameraMode@@SAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 4.0 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409a00a0 — VATS / camera state transition and frame timer update
// static
void WorldCameraMode::DoImmediateTransition() {
    SKD_FN(1409a00a0);
    g_WorldCameraMode_ReturnAllToNormal_flag_2 = 1;
    char* selectedRef = WorldCameraMode_DetermineMapWorld();  // src: GUESS (low) (returned object, later passed to camera code)
    Struct_1409a00a0_target* target = (Struct_1409a00a0_target*)g_pBSFadeNode;  // src: GUESS (medium) (object with vtable, gets flags set below)
    float* camStateData = nullptr;  // src: GUESS (low) (float table indexed 0x1b..0x1d)
    WorldCameraMode_bUndidCameraMoveTransition = 0;

    TimeArg arg;
    if (target) {
        *(uint64_t*)((Struct_1409a00a0_target_2*)target)->translation = 0;
        target->translationZ = 0;
        BGSTerrainManager_spLODRoot->AttachChild((NiAVObject*)g_pBSFadeNode, true);
        arg.flag = 0;
        arg.val = 0.0f;
        NiAVObject_Update((NiAVObject*)g_pBSFadeNode, (NiUpdateData*)&arg);
        if (((BSFadeNode*)g_pBSFadeNode)->AsFadeNode()) {
            BSFadeNode* targetNode = ((BSFadeNode*)g_pBSFadeNode)->AsFadeNode();  // src: GUESS (medium) (node whose flags are set)
            targetNode->flags |= 0x4000u;
            *(unsigned int*)&targetNode->currentFade = 0x3f800000u;
        }
    }

    char camFlagBit = (*(char*)&g_pNiNode_2->flags) & 1;  // src: GUESS (medium) (low bit of flags at 0xf4)
    g_WorldCameraMode_DoImmediateTransition_flag = 0;
    g_WorldCameraMode_flag = camFlagBit;

    if (g_tes->interiorCell == nullptr && (unsigned long long)selectedRef == TES_GetWorldSpace((char*)g_tes)) {
        *(int*)&arg.val = 1;
        Struct_1409a00a0_cameraObj* cameraObj = (Struct_1409a00a0_cameraObj*)*(char**)&Main_spWorldRoot->camera;  // src: GUESS (medium) (camera of the menu scene graph)
        BGSTerrainManager* cameraState = TESWorldSpace_GetTerrainManager((TESWorldSpace*)selectedRef);  // src: GUESS (low) (state object for the camera update)
        cameraState->Update(&cameraObj->position, (unsigned int*)&arg.val);
    }

    g_WorldCameraMode_ReturnAllToNormal_flag = 1;
    (void)appMain;
    *(char*)(((char* (*)())sub_14065c8f0)() + 0x131) = 0;
    WorldCameraMode_bPreviousUnderwater = (*(char*)&TESWaterSystem_pInstance->playerUnderwater);

    TESWaterReflections* hudEntry = TESWaterSystem_FindWaterReflectionCubeMap(TESWaterSystem_pInstance, 0);  // src: GUESS (low) (lookup result, flagged when non-null)
    if (hudEntry) {
        hudEntry->flags |= 0x1000u;
    }

    BSShaderAccumulator_bSimpleWaterMode = 1;
    (*(char**)&TESWaterSystem_pInstance->worldSpace) = selectedRef;
    (*(char*)&TESWaterSystem_pInstance->playerUnderwater) = 0;

    if (Main_spWorldRoot->children.freeIdx > 0) {
        camStateData = *(float**)Main_spWorldRoot->children.data;
    }

    float offsetX = camStateData[0x1b];  // src: GUESS (low) (float from camera state)
    float offsetY = camStateData[0x1c];  // src: GUESS (low) (float from camera state)
    g_WorldCameraMode_DoImmediateTransition_float_3 = camStateData[0x1d];
    g_WorldCameraMode_DoImmediateTransition_float_2 = offsetY;
    g_WorldCameraMode_DoImmediateTransition_float = offsetX;
    g_WorldCameraMode_DoImmediateTransition_float_4 = fMapMenuOverlayScale_MapMenu;
    g_WorldCameraMode_DoImmediateTransition_float_5 = 1.0f - fMapMenuOverlayNormalSnowStrength_MapMenu;
    g_WorldCameraMode_DoImmediateTransition_float_6 = 1.0f - fMapMenuOverlayNormalStrength_MapMenu;
    g_WorldCameraMode_DoImmediateTransition_float_7 = fMapMenuOverlaySnowScale_MapMenu;

    long long timeNow = BSTimer_GetHighPrecisionTime(&g_MapMenu_SetRenderLocalMap_data, 0);  // src: GUESS (medium) (timestamp from frame timer)
    FrameTimer_Update(&g_MapMenu_SetRenderLocalMap_data, (int)(long long)((double)(timeNow - g_WorldCameraMode_DoImmediateTransition_qword) / (double)g_fTimerTicksPerMs));

    if (g_pBSFadeNode && g_MapMenu_SetRenderLocalMap_int == 0) {
        arg.flag = 1;
        arg.val = (float)(unsigned int)g_WorldCameraMode_DoImmediateTransition_int * 0.001f;
        NiAVObject_Update((NiAVObject*)g_pBSFadeNode, (NiUpdateData*)&arg);
        g_Main_OnIdle_index ^= 1u;
    }

    if (g_MapMenu_ctor_flag) {
        WorldCameraMode_SwitchWorldToLOD();
    }
}

// sub_1409a08d0  name: WorldCameraMode::DetermineMapWorld  // src: FO4_PDB (WorldCameraMode::DetermineMapWorld, confidence: high; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 1.02; callees same 3, other 0)
// sub_1409a08d0: resolve a cached object via chain walk, flag 0x40 check, and +0x36 validity test.
// static
// body: MUDCRAB (unmapped/support/FreeFunction_9a08d0.cpp)
TESWorldSpace* WorldCameraMode::DetermineMapWorld() {
    SKD_FN(1409a08d0);
    // first lookup, then fallback to the cached pointer at +0x638
    TESWorldSpace* cached = ((TESWorldSpace * (*)(TES * a)) TES_GetWorldSpace)((TES*)g_tes);  // src: GUESS (medium) [retyped cached -> TESWorldSpace: GUESS (confidence: medium), read off the code]
    if (!cached)
        cached = (TESWorldSpace*)(*(char**)&g_pPlayer->cachedWorldSpace);
    // walk up the parent chain to its root
    while (cached && TESWorldSpace_GetParentWorldSimple(cached))
        cached = TESWorldSpace_GetParentWorldSimple(cached);
    // nothing found, or flag 0x40 set: use the default world
    if (!cached || (cached->flags & 0x40))
        cached = (TESWorldSpace*)TESForm_GetFormByEditorID((const char*)sMapWorldDefaultWorldSpace_MapMenu);
    // +0x36 byte of the bound object is zero: the object is unusable, use the default world
    if (cached && !((Struct_1409a08d0_cached*)(TESWorldSpace_GetTerrainManager(cached)))->hasLOD)
        return (TESWorldSpace*)TESForm_GetFormByEditorID((const char*)sMapWorldDefaultWorldSpace_MapMenu);
    return cached;
}
