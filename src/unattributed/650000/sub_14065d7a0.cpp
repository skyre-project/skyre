// name: `anonymous namespace'::Main_PostInitTES  // src: FO4_PDB (?Main_PostInitTES@?A0x1eb8b661@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 7.4)
// sub_14065d7a0: registers event sinks and initializes UI/menu subsystems (tags 0x69, 0x6a)
#include "types/bhkCollisionFilter.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BSWin32SystemUtility.h"
#include "types/BSSceneGraph.h"
#include <stdint.h>
#include "types/SceneGraph.h"
#include "types/MenuTopicManager.h"
#include "global_names.h"  // global names
struct BSTEventSink;

namespace {
// Struct_14065d7a0_DAT_14219e5e0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065d7a0_DAT_14219e5e0 {
    unsigned char _pad_0[0x10];
    void* camera;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14065d7a0_DAT_14219e5e0) == 0x18, "Struct_14065d7a0_DAT_14219e5e0 layout");
}
struct GarbageCollector;
struct Main;

namespace {
struct EventSource;

}  // compile_fix: to global scope
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned int prev;
    __forceinline TagScope(unsigned int tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};
}

extern "C" char DAT_1420b6308[];
extern "C" char DAT_1420b6310[];
extern "C" char DAT_1420b6318[];
extern "C" char DAT_1420b6320[];
extern "C" char DAT_1420b6328[];
extern "C" char DAT_1420b6330[];
extern "C" char DAT_1420b6338[];
extern "C" char DAT_1420b6340[];
extern "C" char DAT_1420b6348[];
extern "C" char DAT_1420b6350[];
extern "C" char DAT_1420b6358[];
extern "C" char DAT_1420b6360[];
extern "C" char DAT_1420b6368[];
extern "C" char DAT_1420b6370[];

extern "C" char* DAT_14219ded8;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" char* DAT_14219e5e0;
extern "C" unsigned long long DAT_1421a05a8;
extern "C" char* DAT_1421a36e0;
extern "C" void* DAT_1431a5000;
extern "C" char* DAT_1431df208;
extern "C" MenuTopicManager* DAT_1431df408;  // class: MenuTopicManager (te: singleton (methods retail calls on it + heap scan))
extern "C" char* DAT_1432303b8;
extern "C" Main* DAT_143230530;
extern "C" SceneGraph* DAT_143230740;
extern "C" char* DAT_143230778;
extern "C" void* DAT_1432309c8;
extern "C" char* DAT_143230a10;
extern "C" char DAT_1432313f0[];

extern "C" void BSTEventSource_AddEventSink(void* self, void* sink);  // 1401b5440
extern "C" long long TESDataHandler_UpdateAutoCalcNPCs(void* self);  // 1401b7260
extern "C" void sub_14024a0e0();
extern "C" void* ScreenSplatter_Init(void* a1);  // 14024c550
extern "C" bhkCollisionFilter* CollisionLayerTable_Rebuild(void);  // 1403fd820
extern "C" void BSTEventSource_PositionPlayerEvent_RegisterSink(void* self, void* key);  // 1404b8a50
extern "C" void BSTEventSource_CellAttachDetachEvent_RegisterSink(void* self, unsigned long long item);  // 140663430
extern "C" void sub_140663730(void* self, BSTEventSink* key);
extern "C" void BSTEventSource_TESSleepStartEvent_RegisterSink(void* self, long long entry);  // 1406638b0
extern "C" void BSTEventSource_TESSleepStopEvent_RegisterSink(void* list, void* item);  // 140663a30
extern "C" void sub_140663bb0(void* self, void* item);
extern "C" void sub_140663d30(char* self, void* target);
extern "C" void sub_14066ecb0();
extern "C" long long sub_1407371a0(void* a1);
extern "C" long long sub_1407c5060();
extern "C" void ArchiveManager_CleanupArchiveStringsAfterStartup();  // 140eb73b0
extern "C" void* BSImagespaceShaderLensFlare_InitLensFlare();  // 14152f520
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0

extern "C" long long sub_14065d7a0() {
    {
        // tag 0x69: sink registrations on the event source holder
        TagScope scope1(0x69);  // src: GUESS (medium)
        BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, g_MovementAvoidBoxEventAdapter);
        BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, g_pGarbageCollector);
        BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, appMain);
        BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, MenuTopicManager_pInstance ? ((char*)&MenuTopicManager_pInstance->unk08) : nullptr);
        BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, g_tes ? (g_tes + 0x68) : nullptr);
        BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, g_PathManagerPositionPlayerAdapter);

        BSTEventSource_TESSleepStartEvent_RegisterSink((char*)ScriptEventSourceHolder::GetSingleton() + 0xd68, (long long)g_PathManagerPositionPlayerAdapter_2);
        BSTEventSource_TESSleepStopEvent_RegisterSink((char*)ScriptEventSourceHolder::GetSingleton() + 0xdc0, g_PathManagerPositionPlayerAdapter_3);
        sub_140663bb0((char*)ScriptEventSourceHolder::GetSingleton() + 0x1130, g_PathManagerPositionPlayerAdapter_4);
        sub_140663d30((char*)ScriptEventSourceHolder::GetSingleton() + 0x1188, g_PathManagerPositionPlayerAdapter_5);

        BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, g_CharacterCollisionMessagePlayerAdapter);

        BSTEventSource_TESSleepStartEvent_RegisterSink((char*)ScriptEventSourceHolder::GetSingleton() + 0xd68, (long long)g_PlayerSleepWaitMovementControllerAdapter);
        BSTEventSource_TESSleepStopEvent_RegisterSink((char*)ScriptEventSourceHolder::GetSingleton() + 0xdc0, g_PlayerSleepWaitMovementControllerAdapter_2);
        sub_140663bb0((char*)ScriptEventSourceHolder::GetSingleton() + 0x1130, g_PlayerSleepWaitMovementControllerAdapter_3);
        sub_140663d30((char*)ScriptEventSourceHolder::GetSingleton() + 0x1188, g_PlayerSleepWaitMovementControllerAdapter_4);

        BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, g_PlayerSleepWaitMovementControllerAdapter_5);
        BSTEventSource_PositionPlayerEvent_RegisterSink(g_pPlayer + 0x390, GameVM_pInstance ? (GameVM_pInstance + 0x1a0) : nullptr);

        sub_140663730((char*)ScriptEventSourceHolder::GetSingleton() + 0x8f0, (BSTEventSink*)g_DoorObstacleAdapter);
        // BSWin32SystemUtility::sinks sits at 0x08
        BSTEventSource_AddEventSink(&BSWin32SystemUtility_func()->sinks, g_SystemEventAdapter);
    }
    {
        // tag 0x6a: UI/menu sink registrations
        TagScope scope2(0x6a);  // src: GUESS (medium)
        BSTEventSource_CellAttachDetachEvent_RegisterSink(g_tes + 0x8, Pathing_pInstance ? (unsigned long long)(Pathing_pInstance + 0x20) : 0);
        BSTEventSource_CellAttachDetachEvent_RegisterSink(g_tes + 0x8, StaticAvoidNodeManager_pInstance ? (unsigned long long)(StaticAvoidNodeManager_pInstance + 0x8) : 0);
        BSTEventSource_CellAttachDetachEvent_RegisterSink(g_tes + 0x8, NavMeshObstacleManager_pInstance);
    }

    CollisionLayerTable_Rebuild();
    ((Struct_14065d7a0_DAT_14219e5e0*)BSFaceGenManager_pInstance)->camera = Main_spWorldRoot->camera;
    sub_1407c5060();
    sub_14024a0e0();
    sub_14066ecb0();
    sub_1407371a0(g_Main_ctor_pBSTEventSource);
    if (!g_ScreenSplatter_Init_pScreenSplatter) {
        g_ScreenSplatter_Init_pScreenSplatter = ScreenSplatter_Init(g_Main_PostInitTES_data);
    }
    BSImagespaceShaderLensFlare_InitLensFlare();
    ArchiveManager_CleanupArchiveStringsAfterStartup();
    return TESDataHandler_UpdateAutoCalcNPCs(g_pTESDataHandler);
}
