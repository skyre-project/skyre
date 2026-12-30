// WorldCameraMode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WorldCameraMode.h
#include "types/WorldCameraMode.h"
#include "types/NiBillboardNode.h"
#include "types/MapCameraStates__Transition.h"
#include "types/Struct_14099c180.h"
#include "types/Sky.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/Clouds.h"
#include "types/TES.h"
#include "types/PlayerRegionState.h"
#include <windows.h>
#include "types/TESWaterSystem.h"
#include "types/ImageSpaceManager.h"
#include "types/SceneGraph.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "skd_ints.h"
#include "types/BGSTerrainNode.h"
#include "types/BGSTerrainManager.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/PlayerCharacter.h"

namespace {
// Struct_1409a0600_effects_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409a0600_effects_data {
    unsigned char _pad_0[0x8];
    signed char unk08;  // 08
};
}
struct BGSDefaultObjectManager;
struct TESWaterReflections;
struct TESWaterSystem;
extern "C" char DAT_143203342[];
extern "C" char DAT_143258d21[];
extern "C" char DAT_1433d40a0[];
extern "C" char DAT_1420bc650[];
extern "C" char DAT_141987c88[];
extern "C" char DAT_1420bc620[];
extern "C" char DAT_1420bc638[];
extern "C" char DAT_143698b68[];
extern "C" char DAT_143698b6c[];
extern "C" char DAT_143698b70[];
extern "C" char DAT_143698b74[];
extern "C" char DAT_1420bc668[];
extern "C" char DAT_14332e440[];
extern "C" char DAT_1432303b8[];
extern "C" char DAT_1421a36f0[];
extern "C" char DAT_143258d28[];
extern "C" char DAT_143258d30[];
extern "C" char DAT_14369a278[];
extern "C" char DAT_14219ddf9[];
extern "C" char DAT_14219d768[];
extern "C" char DAT_14219d180[];
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" char DAT_1431df470[];
extern "C" char DAT_1420d6920[];
extern "C" char DAT_1420d6928[];
extern "C" int DAT_14219deb8;
extern "C" long long WorldCameraMode_SwitchWorldToLOD(void* self);  // 1409a0a40
extern "C" void Sky_StoreCloudTextures(Sky* self);  // 140418660
extern "C" void Sky_SetMode(Sky* self, int x);  // 140411660
extern "C" TESWaterReflections* TESWaterSystem_FindWaterReflectionCubeMap(void* a, bool b);  // 14052cf60
struct ImageSpaceManager;
extern "C" void ImageSpaceManager_SetOverrideBaseData(ImageSpaceManager* a, unsigned long long b);  // 1414eeb00
extern "C" void ImageSpaceManager_ResetToBaseData_eec10(ImageSpaceManager* self);  // 1414eec10
extern "C" void ImageSpaceManager_FinishApplyModifiers(void* a);  // 1414eed00
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" long long BGSDistantObjectBlock_SetMapMode(char b);  // 140505920
extern "C" void BGSTerrainChunk_SetMapMode(bool b, long long x);  // 140511630
extern "C" long long AppResourceCaching_Resume(void* p);  // 14063bf70
extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080
namespace {
// Struct_1409a0600_flaggedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a0600_flaggedObj {
    unsigned char _pad_0[0x10];
    unsigned short flags;  // 10  src: GUESS (low) (field of TESWaterReflections)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_1409a0600_flaggedObj) == 0x18, "Struct_1409a0600_flaggedObj layout");
}
extern "C" char DAT_143258d23;
extern "C" char DAT_143258d20;
extern "C" char DAT_143258d25;
extern "C" char DAT_143258d22;
extern "C" char DAT_1420b3369;
extern "C" long long WorldCameraMode_ReturnWorldToNormal(char a1);  // 1409a0ba0
extern "C" long long BGSTerrainChunk_AttachWater(char a1);  // 1405115e0
struct NiAVObject;
struct NiUpdateData;
struct SceneGraph;
extern "C" SceneGraph* DAT_143230740;
extern "C" float DAT_1433d3ef0;
extern "C" float DAT_1433d3eec;
extern "C" float DAT_1433d3ee8;
extern "C" float DAT_1433d3ef8;
extern "C" float DAT_1433d3efc;
extern "C" float DAT_1433d3f00;
extern "C" float DAT_1433d3f04;
extern "C" float DAT_1420bc5f0;
extern "C" float DAT_1420bc5d8;
extern "C" float DAT_1420bc5c0;
extern "C" float DAT_1420bc608;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_1432755e0;
extern "C" char DAT_143258d50[];
extern "C" long long DAT_143258d58;
extern "C" void* DAT_143258d40;
extern "C" int DAT_143258d84;
extern "C" int DAT_143258d70;
extern "C" unsigned int DAT_1420d69d0;
extern "C" long long BSTimer_GetHighPrecisionTime(void*, long long c);  // 140ce8430
extern "C" void FrameTimer_Update(void*, long long);  // 140ce36b0
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
// 140ee0930
namespace {
struct EvArg {
    float f;
    int i;
};
}
struct BGSTerrainNode;
struct TESWorldSpace;
namespace {
// Struct_1409a0a40_savedCell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a0a40_savedCell {
    unsigned char _pad_0[0x10];
    char* attachedData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409a0a40_savedCell) == 0x18, "Struct_1409a0a40_savedCell layout");
}
extern "C" char* WorldCameraMode_DetermineMapWorld();  // 1409a08d0
extern "C" char* TESWorldSpace_GetTerrainManager(char* a);  // 14030db20
extern "C" long long BGSTerrainNode_Show(BGSTerrainNode* a, unsigned char b);  // 140519810
extern "C" TESWorldSpace* TESWorldSpace_GetParentWorldSimple(TESWorldSpace* a);  // 14030e090
extern "C" void BGSTerrainManager_SetMapMode(BGSTerrainManager* a, bool b, int c);  // 140516e40
extern "C" void BGSTerrainManager_SetCullState(char* a, void* b);  // 1405170f0
extern "C" void sub_1409a0e60(char* a, void* b, char*);
extern "C" void sub_1409a0fe0(TESObjectCELL* a, void* b);
extern "C" long long BSShaderManager_SetLoadedRange(void* a);  // 1414ecb20
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* DAT_143203348;
extern "C" long long DAT_143203538;
#pragma pack(push, 1)
namespace {
struct PackedArg {
    int a;
    long long b;
    int c;
};
}
#pragma pack(pop)

// sub_1409a03e0  name: WorldCameraMode::DoCameraMoveTransition  // src: FO4_PDB (WorldCameraMode::DoCameraMoveTransition, grow rv6 G1)
// static
__int64 WorldCameraMode::DoCameraMoveTransition(MapCameraStates__Transition* ctx /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */) {
    SKD_FN(1409a03e0);
    *(unsigned char*)g_WorldCameraMode_ReturnAllToNormal_flag = 0;
    if (!*(unsigned char*)g_MapMenu_ctor_flag)
        WorldCameraMode_SwitchWorldToLOD(ctx);
    NiBillboardNode* mgr = (NiBillboardNode*)*(char**)(*(char**)ImageSpaceManager_pInstance + 0x28);  // src: GUESS (low)
    *(unsigned char*)(*(char**)mgr + 8) = 1;
    *(unsigned*)g_WorldCameraMode_DoCameraMoveTransition_float = *(unsigned*)fWorldMapFocalDepth_MapMenu;
    *(unsigned*)g_WorldCameraMode_DoCameraMoveTransition_float_2 = *(unsigned*)fWorldMapMaximumDepthBlur_MapMenu;
    *(float*)g_WorldCameraMode_DoCameraMoveTransition_float_3 = *(float*)fWorldMapDepthBlurScale_MapMenu * *(float*)kFloat_3em5;
    *(unsigned*)g_WorldCameraMode_DoCameraMoveTransition_float_4 = *(unsigned*)fWorldMapNearDepthBlurScale_MapMenu;
    *(unsigned char*)g_BGSTerrainManager_Update_flag = 1;
    Sky* sky = (Sky*)*(char**)(*(char**)g_tes + 0x100);  // src: GUESS (high)
    if (sky) {
        // Snapshot the saved state pointer, then reset the Sky singleton's transient state.
        *(unsigned long long*)g_WorldCameraMode_ptr = *(unsigned long long*)(*(char**)PlayerRegionState_pInstance + 0x48);
        Sky_StoreCloudTextures(sky);
        sky->PerformWeatherStateOp(0);
        Sky_SetMode(sky, 3);
        unsigned tlsSlot = *(unsigned*)g_tls_index;  // src: GUESS (medium)
        ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + tlsSlot * 8);  // src: GUESS (medium)
        if (Papyrus_ObjectReference_Say_guard > tlsData->initThreadEpoch) {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
                crt_atexit(DestroyDefaultObjectManagerAtExit);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        }
        if (*(unsigned char*)g_Clouds_CollectTexturePaths_flag && *(long long*)g_Clouds_CollectTexturePaths_ptr) {
            sky->ForceWeather((TESWeather*)*(long long*)g_Clouds_CollectTexturePaths_ptr, true);
        }
        Struct_14099c180* obj = (Struct_14099c180*)TESWaterSystem_FindWaterReflectionCubeMap(TESWaterSystem_pInstance, 0);  // src: GUESS (low)
        if (obj)
            obj->unk10 |= 0x1000;
        *(unsigned long long*)WorldCameraMode_pPreviousLightingTemplate = (unsigned long long)sky->extLightingOverride;
        sky->extLightingOverride = nullptr;
        sky->Update(0.0f);
        ImageSpaceManager_SetOverrideBaseData((ImageSpaceManager*)*(char**)ImageSpaceManager_pInstance, (unsigned long long)TESWeather_kImageSpaceBaseData);
        ImageSpaceManager_ResetToBaseData_eec10((ImageSpaceManager*)*(char**)ImageSpaceManager_pInstance);
        ImageSpaceManager_FinishApplyModifiers(*(char**)ImageSpaceManager_pInstance);
        *(unsigned*)(*(char**)((char*)sky->sun + 0x10) + 0xF4) |= 1u;
        mgr = (NiBillboardNode*)*(char**)((char*)sky->sun + 0x18);
        mgr->flags |= 1u;
    }
    if (*(long long*)g_pRefObj_4 && *(long long*)g_pRefObj_5) {
        BGSTerrainChunk_SetMapMode(true, extra);
        BGSDistantObjectBlock_SetMapMode(true);
    }
    return AppResourceCaching_Resume(mgr);
}

// sub_1409a0600  name: WorldCameraMode::UndoCameraMoveTransition  // src: FO4_PDB (?UndoCameraMoveTransition@WorldCameraMode@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 17.3, gap 15.2)
// sub_1409a0600: conditional TLS-flag-gated init/teardown sequence (size 336).
// static
void WorldCameraMode::UndoCameraMoveTransition() {
    SKD_FN(1409a0600);
    Sky* sky;
    Struct_1409a0600_flaggedObj* flaggedObj;  // src: GUESS (low)
    if (g_WorldCameraMode_ReturnAllToNormal_flag_2) {
        (*(char*)&g_WorldCameraMode_ReturnAllToNormal_flag) = 1;
        if (!(*(char*)&g_MapMenu_ctor_flag))
            WorldCameraMode_ReturnWorldToNormal(0);
        ((Struct_1409a0600_effects_data*)(*(char**)((*(char**)&(*(ImageSpaceManager**)&ImageSpaceManager_pInstance)->effects.data))))->unk08 = 0;
        (*(char*)&g_BGSTerrainManager_Update_flag) = 0;
        g_WorldCameraMode_DoImmediateTransition_flag = 1;
        if (g_WorldCameraMode_flag)
            BGSTerrainChunk_AttachWater(0);
        ((long long (*)(char a1))BGSTerrainChunk_SetMapMode)(0);
        BGSDistantObjectBlock_SetMapMode(0);
        sky = (*(TES**)&g_tes)->sky;
        if (sky) {
            sky->PerformWeatherStateOp(1);
            (*(PlayerRegionState**)&PlayerRegionState_pInstance)->lastKnownWeatherRegion = (TESRegion*)(*(void**)&g_WorldCameraMode_ptr);
            (*(char*)&TESWaterSystem_pInstance->playerUnderwater) = WorldCameraMode_bPreviousUnderwater;
            ImageSpaceManager_SetOverrideBaseData((*(ImageSpaceManager**)&ImageSpaceManager_pInstance), 0);
            ImageSpaceManager_ResetToBaseData_eec10((*(ImageSpaceManager**)&ImageSpaceManager_pInstance));
            sky->extLightingOverride = (BGSLightingTemplate*)(*(void**)&WorldCameraMode_pPreviousLightingTemplate);
            (*(void**)&WorldCameraMode_pPreviousLightingTemplate) = 0;
            sky->clouds->forceUpdate = 1;
            sky->Update(0.0f);
            // Sky::ClearStoredCloudTextures
            sky->ClearStoredCloudTextures();
        }
        (*(void**)&g_WorldCameraMode_ptr) = 0;
        flaggedObj = (Struct_1409a0600_flaggedObj*)TESWaterSystem_FindWaterReflectionCubeMap(TESWaterSystem_pInstance, 0);
        if (flaggedObj)
            flaggedObj->flags &= 0xefff;
        TESWaterSystem_pInstance->worldSpace = nullptr;
        WorldCameraMode_bUndidCameraMoveTransition = 1;
    }
}

// sub_1409a0760  name: WorldCameraMode::Update  // src: FO4_PDB (?Update@WorldCameraMode@@SAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 5.9 above the next one)
// Copies transform floats from the active object into globals, recomputes derived values, calls two helpers, and conditionally dispatches a timed event.
// static
void WorldCameraMode::Update() {
    SKD_FN(1409a0760);
    SceneGraph* node = Main_spWorldRoot;  // src: GUESS (medium) scene node holding the movie's transform source
    NiAVObject* activeObj;  // src: GUESS (medium) first child of node->children, used as transform source
    if (node->children.freeIdx)
        activeObj = (NiAVObject*)*(char**)*(char**)&node->children.data;
    else
        activeObj = 0;
    // 0x6C/0x70/0x74 are the local translation x/y/z inside the NiTransform at 0x48
    float posX = activeObj->local.translate.x;  // src: GUESS (medium) local translation x
    float posY = activeObj->local.translate.y;  // src: GUESS (medium) local translation y
    g_WorldCameraMode_DoImmediateTransition_float_3 = activeObj->local.translate.z;
    g_WorldCameraMode_DoImmediateTransition_float_2 = posY;
    g_WorldCameraMode_DoImmediateTransition_float = posX;
    g_WorldCameraMode_DoImmediateTransition_float_4 = fMapMenuOverlayScale_MapMenu;
    g_WorldCameraMode_DoImmediateTransition_float_5 = kFloat_1_copy10 - fMapMenuOverlayNormalSnowStrength_MapMenu;
    g_WorldCameraMode_DoImmediateTransition_float_6 = kFloat_1_copy10 - fMapMenuOverlayNormalStrength_MapMenu;
    g_WorldCameraMode_DoImmediateTransition_float_7 = fMapMenuOverlaySnowScale_MapMenu;
    s64 c;
    s64 tick = BSTimer_GetHighPrecisionTime(g_MapMenu_SetRenderLocalMap_data, c);  // src: GUESS (low) current timer value
    FrameTimer_Update(g_MapMenu_SetRenderLocalMap_data,
                      (double)(tick - g_WorldCameraMode_DoImmediateTransition_qword) / (double)g_fTimerTicksPerMs);
    if (g_pBSFadeNode) {
        if (!g_MapMenu_SetRenderLocalMap_int) {
            EvArg a;  // src: GUESS (medium) event argument block passed by pointer to the dispatcher
            a.i = 1;
            a.f = (float)(unsigned int)g_WorldCameraMode_DoImmediateTransition_int * 0.001f;
            NiAVObject_Update((NiAVObject*)g_pBSFadeNode, (NiUpdateData*)&a.f);
            g_Main_OnIdle_index ^= 1u;
        }
    }
}

// sub_1409a0a40  name: WorldCameraMode::SwitchWorldToLOD  // src: FO4_PDB (?SwitchWorldToLOD@WorldCameraMode@@CAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 6.0 above the next one)
// sub_1409a0a40: flush/refresh pass over the 0x638 list and singleton subsystems; returns sub_1414ecb20 result.
// static
long long WorldCameraMode::SwitchWorldToLOD() {
    SKD_FN(1409a0a40);
    long long tmpFlags;  // src: GUESS (low)
    TESWorldSpace* curCell = (TESWorldSpace*)WorldCameraMode_DetermineMapWorld();  // src: GUESS (low)
    TESWorldSpace* cell;  // src: GUESS (low)
    for (cell = g_pPlayer->cachedWorldSpace; cell; cell = TESWorldSpace_GetParentWorldSimple(cell)) {
        if (cell == curCell || !TESWorldSpace_GetTerrainManager((char*)cell))
            break;
        BGSTerrainNode* cellInfo = (BGSTerrainNode*)*(char**)(TESWorldSpace_GetTerrainManager((char*)cell) + 0x10);  // src: GUESS (low)
        if (cellInfo)
            BGSTerrainNode_Show(cellInfo, 0);
    }
    Struct_1409a0a40_savedCell* savedCell = (Struct_1409a0a40_savedCell*)BGSTerrainManager_pActiveManager;  // src: GUESS (low)
    if (savedCell) {
        if (!curCell)
            goto L15;
        if ((char*)savedCell != TESWorldSpace_GetTerrainManager((char*)curCell)) {
            BGSTerrainNode* attachedData = (BGSTerrainNode*)savedCell->attachedData;  // src: GUESS (low)
            if (attachedData)
                BGSTerrainNode_Show(attachedData, 0);
        }
    }
    if (curCell && TESWorldSpace_GetTerrainManager((char*)curCell)) {
        BGSTerrainManager* curCellData = (BGSTerrainManager*)TESWorldSpace_GetTerrainManager((char*)curCell);  // src: GUESS (low)
        BGSTerrainManager_SetMapMode(curCellData, true, 0);
        *(unsigned*)&tmpFlags = 0x10000;
        BGSTerrainManager_SetCullState((char*)curCellData, &tmpFlags);
    }
L15:
    if (g_WorldCameraMode_flag)
        ((void (*)(bool a))BGSTerrainChunk_AttachWater)(true);
    *(unsigned char*)&tmpFlags = 1;
    sub_1409a0e60((char*)(*(TES**)&g_tes), &tmpFlags, 0);
    TES* tes = (*(TES**)&g_tes);  // src: GUESS (medium)
    TESWorldSpace* worldSpaceNow = (TESWorldSpace*)(*(char**)&tes->worldSpace);  // src: GUESS (low)
    if (worldSpaceNow) {
        TESObjectCELL* skyCell = worldSpaceNow->GetSkyCell();  // src: GUESS (medium)
        if (skyCell) {
            tmpFlags = g_pNiNode_2;
            sub_1409a0fe0(skyCell, &tmpFlags);
        }
    }
    PackedArg arg;
    arg.b = 0;
    arg.a = 0;
    arg.c = 0;
    return BSShaderManager_SetLoadedRange(&arg);
}
