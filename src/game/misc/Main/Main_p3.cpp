// Main: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Main.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with Main.cpp.
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include <windows.h>
#include <emmintrin.h>
#include "types/BSTCommonScrapHeapMessageQueue.h"
#include "types/BSCullingProcess.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Main.h"
#include <string.h>
#include "types/TES.h"
#include "global_names.h"  // global names
#include "types/BSStreamSystemUtility.h"
#include "types/hkpContactListener.h"
#include "types/Pathing.h"
#include "types/ConsoleLog.h"
#include "polymorphic_object.h"
#include "types/Struct_140eb3e80.h"
#include "types/Struct_140650a90.h"
#include "types/BSWin32TaskletManager.h"
#include "types/INISettingCollection.h"
#include "types/BSAudioManager.h"
#include "types/NiCullingProcess.h"
#include "types/TESObjectCELL.h"
#include "types/ShadowSceneNode.h"
#include "types/TESWaterSystem.h"
#include "types/NiSourceTexture.h"
#include "types/BSGeometryListCullingProcess.h"
#include "types/ImageSpaceManager.h"
#include "types/InterfaceStrings.h"
#include "types/BGSImpactManager.h"
#include "types/BSSceneGraph.h"
#include "skd_ints.h"
#include "types/BSResource__IEntryDB.h"
#include "types/ProcessLists.h"
#include "types/TESWorldSpace.h"
#include "types/NiCamera.h"
#include "types/SceneGraph.h"
#include "types/PlayerCharacter.h"
#include "types/BSWin32SystemUtility.h"
#include "types/TESQuest.h"
#include "types/PlayerCamera.h"
#include "types/BGSSaveLoadGame.h"
#include "types/Struct_14067d590.h"
#include "types/IOManager.h"
#include "types/SkyrimVM.h"
#include "types/MistMenu.h"
#include "types/Sky.h"
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include "types/MenuTopicManager.h"
#include "types/BGSSaveLoadManager.h"
#include "types/MemoryManager.h"
#include "types/BSHandleRefObject.h"
#include "types/TESDataHandler.h"
#include "types/UserEvents.h"
#include "types/BGSTerrainManager.h"
#include <cstddef>
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/TESNPC.h"
#include "types/MessageHandler.h"
#include "types/BGSAnimSoundStateManager.h"
#include "array_element.h"
#include "types/BSPortalGraphEntry.h"

namespace {
// Struct_DestroyArrayHolder_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DestroyArrayHolder_p {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_14065c730_g_Main_UpdateComplexCount_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14065c730_g_Main_UpdateComplexCount_data {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}
namespace {
// Struct_140652600_MainObj_mgr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140652600_MainObj_mgr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_140652600_MainObj_mgr) == 0x10, "Struct_140652600_MainObj_mgr layout");
}

struct BSTCommonScrapHeapMessageQueue;
struct FileObj;
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void BSTEventSource_BSGamerProfileEvent_UnregisterSink(void* self, void* item);  // 1405b9bd0
extern "C" void* BSTCommonScrapHeapMessageQueue_BSPackedTask_dtor(BSTCommonScrapHeapMessageQueue* self);  // 140660360
extern "C" void sub_140660460(void* self);
extern "C" void BSTEventSource_RemoveEventSink_64370(void* self, void* listener);  // 140664370
extern "C" void TaskQueueInterface_Shutdown();  // 140669850
extern "C" void ScrapHeap_dtor_df620(void* a);  // 140cdf620
extern "C" long long* BSWin32GamerProfile_GetSingleton();  // 140cfac80
extern "C" void ArchiveManager_CloseAll();  // 140eb51b0
extern "C" void BSFile_Release(void* pp);  // 140ebae20
extern "C" void operator_delete_sized(void* p, unsigned long long sz) noexcept;  // 1415a743c
extern "C" char vtbl_1417f3e58[];
extern "C" char vtbl_1418f5110[];
extern "C" char vtbl_141914158[];
extern "C" char vtbl_141914170[];
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct DelObj {
    void (**vtbl)(void*, unsigned int);
};

struct CondDelObj {
    void (**vtbl)(void*, unsigned int);
    char pad[0x18];
    unsigned char flag20;
};

struct VirtualReleaseObj {
    void** vtbl;
};

struct ScrapItem {
    char pad[0x30190];
    void* ptr30190;
};

struct HeapHolder {
    FileObj* p;
    __forceinline ~HeapHolder() {
        BSFile_Release(&p);
    }
    static void operator delete(void* ptr, size_t sz) noexcept {
        operator_delete_sized(ptr, sz);
    }
};

struct SubMemberA {
    void* data[18];
    __forceinline ~SubMemberA() {
        ScrapHeap_dtor_df620(data);
    }
};

struct SubMemberB {
    void** vtbl;
    char pad[0x20];
    HANDLE hSemaphore;
    volatile long count;
    char pad2[0xC];  // size 0x40: retail q1.b at +0xc8, q2.a at +0x108, q2.b at +0x198 (hSem +0x1c0, count +0x1c8)
    __forceinline ~SubMemberB() {
        char buf[128];  // src: GUESS (medium) scratch buffer for the drain callback
        while (((bool (*)(SubMemberB*, char*))((const BSTCommonScrapHeapMessageQueue_vtbl*)vtbl)->TryPop)(this, buf)) {  // class: GUESS (confidence: medium) (read, not recorded)
        }
        CloseHandle(hSemaphore);
        BSTCommonScrapHeapMessageQueue_BSPackedTask_dtor((BSTCommonScrapHeapMessageQueue*)this);
    }
};

struct QueuePair {
    SubMemberA a;
    SubMemberB b;
};

struct Base0 {
    void* vtbl0;
    __forceinline ~Base0() {
        vtbl0 = vtbl_1417f3e58;
    }
};

struct Base1 {
    void* vtbl1;
    __forceinline ~Base1() {
        vtbl1 = vtbl_1418f5110;
    }
};

__forceinline void ReleaseRefGlobal(RefObj*& g) {
    RefObj* p = g;
    if (p) {
        g = nullptr;
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
}

}
extern "C" extern void* DAT_143230498;
extern "C" extern void* DAT_143230508;
extern "C" extern void* DAT_143230510;
extern "C" extern __int64 DAT_1432309c8;
extern "C" extern DelObj* DAT_1431dfd70;
extern "C" extern DelObj* DAT_1421a3d68;
extern "C" extern RefObj* DAT_143230740;
extern "C" extern RefObj* DAT_143230758;
extern "C" extern RefObj* DAT_143230760;
extern "C" extern RefObj* DAT_143230768;
extern "C" extern CondDelObj* DAT_14332ded0;
extern "C" extern RefObj* DAT_143436230;
extern "C" extern RefObj* DAT_143436228;
extern "C" extern RefObj* DAT_143436238;
extern "C" extern RefObj* DAT_143436240;
extern "C" extern RefObj* DAT_143436248;
extern "C" extern RefObj* DAT_143436250;
extern "C" extern RefObj* DAT_143436258;
extern "C" extern void** DAT_1434362a0;
extern "C" extern unsigned int DAT_1434362b0;
extern "C" extern VirtualReleaseObj* DAT_143436040;
extern "C" extern VirtualReleaseObj* DAT_143436048;
extern "C" extern HeapHolder* DAT_143436030;
extern "C" extern HeapHolder* DAT_143436038;
namespace {

struct MainObj : Base0, Base1 {
    char pad10[0x28];
    QueuePair q1;
    QueuePair q2;

    __forceinline ~MainObj() {
        vtbl0 = vtbl_141914158;
        vtbl1 = vtbl_141914170;

        Struct_140652600_MainObj_mgr* mgr = (Struct_140652600_MainObj_mgr*)BSWin32GamerProfile_GetSingleton();  // src: GUESS (medium) manager singleton
        BSTEventSource_BSGamerProfileEvent_UnregisterSink(mgr->unk08, &vtbl1);
        ArchiveManager_CloseAll();

        Main_pLandLOD = nullptr;
        Main_pObjectLOD = nullptr;
        Main_pWaterLOD = nullptr;

        BSTEventSource_RemoveEventSink_64370((void*)g_Main_ctor_pBSTEventSource, BGSImpactManager_pInstance);
        __int64 subsystem = g_Main_ctor_pBSTEventSource;  // src: GUESS (medium) subsystem object pointer
        if (subsystem) {
            BSTArray_BSFixedString_dtor((char**)(subsystem + 0x60));
            g_Main_ctor_pBSTEventSource = 0;
            sub_140660460((void*)subsystem);
            g_Main_ctor_pBSTEventSource = 0;
        }

        if (BGSImpactManager_pInstance) {
            ((void (*)(void*, unsigned int))(*(const BGSImpactManager_vtbl**)BGSImpactManager_pInstance)->__vecDelDtor)(BGSImpactManager_pInstance, 0);
            BGSImpactManager_pInstance = nullptr;
        }
        if (g_pBGSAnimSoundStateManager) {
            ((void (*)(void*, unsigned int))(*(const BGSAnimSoundStateManager_vtbl**)g_pBGSAnimSoundStateManager)->__vecDelDtor)(g_pBGSAnimSoundStateManager, 0);
            g_pBGSAnimSoundStateManager = nullptr;
        }

        ReleaseRefGlobal(Main_spWorldRoot);
        ReleaseRefGlobal(Main_spSkyRoot);
        ReleaseRefGlobal(Main_spWeatherRoot);
        ReleaseRefGlobal(Main_spFog);

        if (g_pCondDelObj && !g_pCondDelObj->flag20) {
            ((void (*)(void*, unsigned int))(*(const MessageHandler_vtbl**)g_pCondDelObj)->vf0)(g_pCondDelObj, 1);
        }

        if (WaitForSingleObject(q1.b.hSemaphore, INFINITE) == 0) {
            _InterlockedDecrement(&q1.b.count);
        }
        if (WaitForSingleObject(q2.b.hSemaphore, INFINITE) == 0) {
            _InterlockedDecrement(&q2.b.count);
        }

        TaskQueueInterface_Shutdown();

        ReleaseRefGlobal(g_pBSShaderAccumulator_3);
        ReleaseRefGlobal(g_pBSShaderAccumulator_2);
        ReleaseRefGlobal(g_pRefObj_10);
        ReleaseRefGlobal(g_pBSShaderAccumulator_4);
        ReleaseRefGlobal(g_pBSShaderAccumulator_5);
        ReleaseRefGlobal(g_pBSShaderAccumulator_6);
        ReleaseRefGlobal(g_pBSShaderAccumulator_7);

        for (unsigned int i = 1; i < g_ReinitStaticHolder_BSTArrayBase_2; ++i) {  // src: GUESS (high) loop index, skips slot 0
            ((ScrapItem*)g_pBSCullingProcess[i])->ptr30190 = nullptr;
        }
        for (unsigned int j = 0; j < g_ReinitStaticHolder_BSTArrayBase_2; ++j) {  // src: GUESS (high) loop index over all slots
            VirtualReleaseObj* item = (VirtualReleaseObj*)g_pBSCullingProcess[j];  // src: GUESS (medium) array element
            if (item) {
                ((void (*)(VirtualReleaseObj*, unsigned int))((const BSCullingProcess_vtbl*)item->vtbl)->__vecDelDtor)(item, 1);
            }
        }

        if (g_pBSGeometryListCullingProcess) {
            ((void (*)(VirtualReleaseObj*, unsigned int))((const BSCullingProcess_vtbl*)g_pBSGeometryListCullingProcess->vtbl)->__vecDelDtor)(g_pBSGeometryListCullingProcess, 1);
        }
        if (g_pVirtualReleaseObj) {
            ((void (*)(VirtualReleaseObj*, unsigned int))((const BSCullingProcess_vtbl*)g_pVirtualReleaseObj->vtbl)->__vecDelDtor)(g_pVirtualReleaseObj, 1);
        }

        delete g_pHeapHolder;
        delete g_pHeapHolder_2;
    }
};

}
// namespace
static_assert(sizeof(SubMemberB) == 0x40, "SubMemberB");
static_assert(offsetof(MainObj, q2) == 0x108, "q2");
namespace {
// Struct_140654480_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140654480_DAT_143230530 {
    unsigned char _pad_0[0x18];
    unsigned char wnd[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Main)
};
static_assert(sizeof(Struct_140654480_DAT_143230530) == 0x20, "Struct_140654480_DAT_143230530 layout");
}
struct BSMusicManager;
struct BSShaderAccumulator;
extern "C" Main* DAT_143230530;
extern "C" TES* DAT_1432303b8;
extern "C" BSMusicManager* DAT_1431a57a0;
extern "C" void* DAT_1421a3df8;
extern "C" long long DAT_143230780;
extern "C" char DAT_1420b58c0;
extern "C" void BSShaderAccumulator_ClearSunOcclusionTests(void* p);  // 1415210e0
extern "C" void sub_1401fff20(void* p);
extern "C" void Main_PerformGameReset(void* p);  // 14065b6c0
namespace {
// Struct_140654610_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140654610_p {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x15C];
    int unk168;  // 168
    unsigned char _pad_16C[0x15C];
    int unk2C8;  // 2C8
    unsigned char _pad_2CC[0x15C];
    int unk428;  // 428
    unsigned char _pad_42C[0x15C];
    int unk588;  // 588
    unsigned char _pad_58C[0x63C];
    int unkBC8;  // BC8
    unsigned char _pad_BCC[0x61C];
    int unk11E8;  // 11E8
    unsigned char _pad_11EC[0x634];
    int unk1820;  // 1820
    unsigned char _pad_1824[0x624];
    int nodeFollowingActiveSet;  // 1E48  src: GUESS (low)
    unsigned char _pad_1E4C[0x61C];
    int unk2468;  // 2468
    unsigned char _pad_246C[0x61C];
    int unk2A88;  // 2A88
    unsigned char _pad_2A8C[0x624];
    int unk30B0;  // 30B0
    unsigned char _pad_30B4[0x624];
    int unk36D8;  // 36D8
    unsigned char _pad_36DC[0x63C];
    int unk3D18;  // 3D18
    unsigned char _pad_3D1C[0x624];
    int unk4340;  // 4340
    unsigned char _pad_4344[0x61C];
    int landLowActiveSet;  // 4960  src: GUESS (low)
    unsigned char _pad_4964[0x51C];
    int flightLowActiveSet;  // 4E80  src: GUESS (low)
    unsigned char _pad_4E84[0x51C];
    int unk53A0;  // 53A0
    unsigned char _pad_53A4[0x624];
    int unk59C8;  // 59C8
    unsigned char _pad_59CC[0x61C];
    int unk5FE8;  // 5FE8
};
static_assert(sizeof(Struct_140654610_p) == 0x5FEC, "Struct_140654610_p layout");
}
namespace {
// Struct_140654610_DAT_1432303b8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140654610_DAT_1432303b8 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140654610_DAT_1432303b8) == 0x10, "Struct_140654610_DAT_1432303b8 layout");
}
struct BGSStoryTeller;
struct ControlMap;
struct GarbageCollector;
struct Inventory3DManager;
struct MenuControls;
struct MenuTopicManager;
struct PlayerControls;
struct PlayerRegionState;
struct UIBlurManager;
struct UISaveLoadManager;
// Opaque_140909f90_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140909f90_a2;
// Opaque_1408518a0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408518a0_owner;
namespace {
struct FullObj;
struct Obj;
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void EffectSettingCollection_DestroyEffectSettings();  // 14014d460
extern "C" void ModelLoader_CancelAllFiles(long long self);  // 140197440
extern "C" void ShutdownGameSubsystems();  // 1401a9660
extern "C" INISettingCollection* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void DestructibleObjectMapManager_KillSDM(void);  // 1401d26b0
extern "C" void BSAttachTechniques_KillAll_Thunk();  // 1401f6160
extern "C" long long sub_1401fee00(char* self);
extern "C" void BGSDynamicPersistenceManager_Destroy(void);  // 140204490
extern "C" long long GrassManager_dtor(char* self);  // 140206b80
extern "C" void BGSLocalizedStrings_KillSDM();  // 14020dd20
extern "C" void sub_140213cd0(void);
extern "C" void sub_140227c10(void);
extern "C" void ReleaseGlobalRefObject_6d150(void);  // 14026d150
extern "C" void LipSynchAnimDB_KillSDM();  // 1402428a0
extern "C" void MiscStatManager_KillSDM();  // 14024a0f0
extern "C" void sub_14024c890(char* self);
extern "C" void sub_1402965b0();
extern "C" __int64 sub_1402a6f30();
extern "C" void TESObjectLAND_KillStatics(void);  // 1402b2a50
extern "C" void sub_1402cb780(void);
extern "C" void AttachMapManager_KillSDM(void);  // 1402dd510
extern "C" void sub_1403969d0();
extern "C" void BGSRefAlias_KillSDM();  // 14039f970
extern "C" void TESTopic_KillSDM();  // 1403f0080
extern "C" void TESTopicInfo_KillSDM(void);  // 1403f1380
extern "C" void sub_1403fd7e0();
extern "C" void* sub_1403ff440();
extern "C" void BSFaceGenDB_KillSDM();  // 140429020
extern "C" void sub_140432600(char* self);
extern "C" long long BSTreeManager_dtor(void* self);  // 14043e460
extern "C" void sub_140442f60(char* self);
extern "C" void sub_140456550();
extern "C" void BSTempEffectWeaponBlood_ClearAllEffects();  // 1404b5de0
extern "C" Struct_140650a90* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" unsigned int BGSTerrainManager_KillSDM();  // 140516c90
extern "C" void* sub_14051d6f0();
extern "C" long long ReleaseGlobalSubsystems();  // 140549be0
extern "C" void BGSAudio_KillSDM();  // 1405596c0
extern "C" void BSAudioManager_ApplyPendingPlatformSettings(void);  // 14055a070
extern "C" void TESAudio_KillSDM();  // 1405e8720
extern "C" void BNETRequester_dtor(char* p);  // 1405f3ca0
extern "C" void VerletSimulation_dtor(char* self);  // 140600cb0
extern "C" void sub_140605710(char* self);
extern "C" void JobListManager_Kill();  // 14060e7f0
extern "C" void BNetLogin_Shutdown();  // 14060f4b0
extern "C" void sub_14060fc50();
extern "C" void sub_140610100(char* self);
extern "C" void sub_140611360();
extern "C" __int64 sub_140611b80(char* self);
extern "C" long long AppResourceCaching_KillSDM();  // 14063bfd0
extern "C" void EmptyFunction_3e510();  // 14063e510
extern "C" void BGSMoviePlayer_Destroy();  // 140644660
extern "C" unsigned int Calendar_dtor(char* a);  // 140645d30
extern "C" void sub_140648d70(void* self);
extern "C" void sub_140660270(void** arr);
extern "C" void sub_140660a60(char* self);
extern "C" __int64 DestroyMovementActiveSet(int* self);  // 140660ef0
extern "C" void DestroyMovementNameSet(int* self);  // 140661010
extern "C" void sub_1406611a0(char* self);
extern "C" int BSTEventSource_MainStatus_StageEvent_Notify(void* self, void* a2);  // 1406629f0
extern "C" void* BSTSingletonImplicit_StageEventSource_QInstance();  // 140662e10
extern "C" void RemoveItemFromTrackedArrays(void* self, void* item);  // 140664500
extern "C" long long Actor_RegisterStaticTables();  // 14066f070
extern "C" void EmptyFunction_6f680();  // 14066f680
extern "C" void* Actor_MessageMapKillSDM();  // 1406a7f30
extern "C" void ProcessLists_dtor(FullObj* self);  // 14077a3d0
extern "C" char sub_140782fa0(char* self);
extern "C" int ProcessLists_DetachTempEffects(char* self);  // 140785670
extern "C" void ProcessListJobs_Clear();  // 140787b00
extern "C" void DestroyGlobalSingleton();  // 1407c51d0
extern "C" void sub_1407d7d40(char* self);
extern "C" void BGSAnimationSystemUtils_KillSDM();  // 1407d9aa0
extern "C" void Projectile_ShutdownSharedReferences(void* self);  // 1407f7810
extern "C" void VATS_dtor(char* self);  // 140805bb0
extern "C" void sub_1408518a0(Opaque_1408518a0_owner* a1);
extern "C" void sub_140909da0();
extern "C" void Console_ExecuteCommand_09f90(const char* a1, Opaque_140909f90_a2* a2, void* a3, unsigned long long a4);
extern "C" void LockpickingMenu_ReleaseNodes();  // 14094dbf0
extern "C" void UI3DSceneManager_dtor(char* self);  // 140989240
extern "C" void* WorldCameraMode_ReturnAllToNormal(unsigned char a1);  // 1409a0020
extern "C" void ReleaseSharedSingleton_a0890();  // 1409a0890
extern "C" long long SkyrimVM_BeginShutdown(char* self);  // 1409d6f20
extern "C" void sub_140a67fa0(void* obj);
extern "C" char BShkbHkxDB_KillSDM();  // 140bc5100
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_Shutdown_ca730();  // 140cca730
extern "C" long long BSAudioManager_Shutdown_cae20(char* self);  // 140ccae20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a1);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a1);  // 140ce0f30
extern "C" void sub_140ce91c0();
extern "C" void sub_140cedf30();
extern "C" void ControlMap_dtor(void* self);  // 140ceec30
extern "C" void BSInputDeviceManager_Shutdown(char* self);  // 140cf9430
extern "C" void EmptyFunction_ac470();  // 140eac470
extern "C" long long NiStaticDataManager_Shutdown();  // 140eaeb90
extern "C" void BSStringPool_KillSDM(void);  // 140eb0ed0
extern "C" void FileFinder_dtor(char* self);  // 140eb2f00
extern "C" void ShutdownWorkerSlots();  // 140ebb630
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" void BSResource_KillSDM();  // 140ece330
extern "C" void NiAVObject_AttachParent(char* self, void* newOwner);  // 140ee0ef0
extern "C" void BSModelDB_KillSDM();  // 140fc8cf0
extern "C" void BSResource_Shutdown();  // 140fd6180
extern "C" void sub_141008580(void* a1);
extern "C" BOOL __fastcall BSGraphics_Renderer_Shutdown(char* renderer);  // 1410085a0
extern "C" void DecalCaster_DestroyInstances();  // 14105e2c0
extern "C" long long sub_1411693c0(char* self);
extern "C" void UIMessageQueue_Shutdown(Obj* self);  // 14116df10
extern "C" void BSScaleformManager_dtor(char* self);  // 14116fc90
extern "C" void BSScaleformFileOpener_KillSDM();  // 1411745e0
extern "C" long long DebugText_Free();  // 1411785a0
extern "C" __int64 sub_1411f3000(__int64* self);
extern "C" long long sub_141210960(char* self);
extern "C" void sub_141212740(char* self);
extern "C" void BSPlatform_BSBethesdaPlatform_DestroySingleton();  // 141251f20
extern "C" void BSShaderManager_Free(bool a1);  // 1414e9f80
extern "C" long long sub_14152bd80();
extern "C" void BSImagespaceShaderLensFlare_ShutdownLensFlare(void);  // 14152f670
extern "C" void BSRenderPassCache_Kill(void);  // 141555be0
extern "C" void BSBatchRenderer_KillSDM();  // 141561200
extern "C" void BSShaderSDM_KillSDM(void);  // 1415623d0
extern "C" long long sub_141563ce0(char* a1);
extern "C" void*** BSStreamSystemUtility_QInstance();  // 14159de50
extern "C" unsigned char DAT_1420b64a0;
extern "C" long long DAT_14219e5e8;
extern "C" char* DAT_14219e570;
extern "C" char* DAT_1431a5720;
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" void* DAT_1421a36d0;
extern "C" char* DAT_143211948;
extern "C" char* DAT_143230a28;
extern "C" void* DAT_143230748;
extern "C" void* DAT_143230750;
extern "C" void* DAT_1431e0d80;
extern "C" PlayerRegionState* DAT_1421a36f0;
extern "C" char* DAT_1431a5000;
extern "C" char* DAT_14332e308;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" void* DAT_1432113e8;
extern "C" char* DAT_1431dfb70;
extern "C" char* DAT_14219e5c0;
extern "C" Obj* DAT_1421a05c0;
extern "C" Inventory3DManager* DAT_1432309f8;
extern "C" void* DAT_143223e50;
extern "C" UISaveLoadManager* DAT_1431e0140;
extern "C" UIBlurManager* DAT_143230018;
extern "C" char* DAT_143230a00;
extern "C" char* DAT_14369b060;
extern "C" MenuControls* DAT_1431dfd78;
extern "C" char* DAT_1421a36e0;
extern "C" char* DAT_1431df208;
extern "C" char* DAT_143230a10;
extern "C" void* DAT_1421a05a8;
extern "C" void* DAT_143203520;
extern "C" void* DAT_143203538;
extern "C" void* DAT_143203540;
extern "C" void* DAT_143203528;
extern "C" char* DAT_143211910;
extern "C" char* DAT_1421a05d0;
extern "C" char* DAT_143230010;
extern "C" void* DAT_143230a18;
extern "C" void* DAT_1432309f0;
extern "C" char* DAT_1432309e8;
extern "C" char* DAT_143230a20;
extern "C" void* DAT_143242360;
extern "C" void* DAT_143242328;
extern "C" void* DAT_143242330;
extern "C" void* DAT_143242338;
extern "C" void* DAT_143242340;
extern "C" void* DAT_143242348;
extern "C" void* DAT_143242350;
extern "C" void* DAT_143242358;
extern "C" void* DAT_143242368;
extern "C" void* DAT_143242370;
extern "C" void* DAT_143242378;
extern "C" void* DAT_143242380;
extern "C" void* DAT_143242388;
extern "C" void* DAT_143242390;
extern "C" void* DAT_143242398;
extern "C" void* DAT_1432423a0;
extern "C" void* DAT_1432423a8;
extern "C" void* DAT_1432423b0;
extern "C" void* DAT_1432423b8;
extern "C" void* DAT_1432423c0;
extern "C" void* DAT_143230a08;
extern "C" char* DAT_14219e5e0;
extern "C" void* DAT_14219e5d8;
extern "C" void* DAT_1432309c0;
extern "C" char* DAT_1421a05f8;
extern "C" ControlMap* DAT_1431a5690;
extern "C" char* DAT_1432048d0;
extern "C" char* DAT_143204b30;
extern "C" char* DAT_1433016a0;
extern "C" void* DAT_1421a05b8;
extern "C" void* DAT_1431e0b68;
extern "C" char* DAT_1421a05c8;
extern "C" char* DAT_1421a05b0;
extern "C" void* DAT_143230a38;
extern "C" void* DAT_143230a40;
extern "C" void* DAT_143230a30;
extern "C" char* DAT_14219e5c8;
extern "C" void* DAT_1421a3700;
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" void* DAT_1431a42f8;
extern "C" char* DAT_14219dec8;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" void* DAT_143220820;
extern "C" char* DAT_143220818;
extern "C" void* DAT_143210eb0;
extern "C" void* DAT_1421a36f8;
extern "C" void* DAT_143220b68;
extern "C" char* DAT_143223e10;
extern "C" void* DAT_143223e00;
extern "C" char* DAT_143220e70;
extern "C" char* DAT_1432049c0;
extern "C" void** DAT_1431eca78;
extern "C" unsigned int DAT_1431eca88;
extern "C" unsigned int DAT_1431eca70;
extern "C" void** DAT_1431eca90;
extern "C" unsigned int DAT_1431ecaa0;
extern "C" char DAT_143331f40[];
extern "C" char* DAT_1432309d8;
extern "C" char* DAT_143211b68;
extern "C" void* DAT_1431e7768;
extern "C" const char* DAT_1420b5b60;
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

__forceinline void VCall0(void* p, unsigned int arg) {
    ((PolymorphicObject*)p)->DeletingDtor(arg);
}

__forceinline void VCall18(void* p, unsigned int arg) {
    ((void (*)(void*, unsigned int))(*(const hkpContactListener_vtbl**)p)->__vecDelDtor)(p, arg);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline void ReleaseRefObj(void*& ptr) {
    void* p = ptr;
    if (p) {
        ptr = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
}

struct ManagerWithArray8 {
    void* unk00;
    unsigned char array[0x18];
};  // 08; src: SHAPE
struct ManagerWithArray10 {
    void* unk00;
    void* unk08;
    unsigned char array[0x18];
};  // 10; src: SHAPE
__forceinline void DestroyArrayHolder(char*& ptr, size_t off) {
    char* p = ptr;
    if (p) {
        if (*(void**)(p + off)) {
            BSTArrayHeapAllocator_Deallocate((void**)(p + off));
            ((Struct_DestroyArrayHolder_p*)((char*)p + off))->unk10 = 0;
        }
        BSTArrayBase_dtor_e0ca0(p + off + 0x10);
        BSTArrayHeapAllocator_dtor(p + off);
        ptr = nullptr;
    }
}

}
namespace {
// Struct_1406553f0_settings: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406553f0_settings {
    unsigned char _pad_0[0x18];
    unsigned long long mainWindow;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406553f0_settings) == 0x20, "Struct_1406553f0_settings layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* GetGlobal_42e80();  // 140242e80
extern "C" long long BGSAudio_ResolveSoundID(unsigned int a1, long long a2);  // 140559760
extern "C" void* BGSAudio_ResolveSoundName(void* a1, void* a2);  // 140559790
extern "C" bool sub_1405597c0(void* owner, void* outPart);
extern "C" void* BSAudioManager_InitSDM();  // 140cca650
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);  // 140eb1250
extern "C" const char* DAT_1420b5c08;
extern "C" uint8_t DAT_1420b5c20;
extern "C" uint8_t DAT_1420b5c38;
extern "C" uint32_t DAT_1420b5c50;
extern "C" float DAT_1420b5c68;
extern "C" uint32_t DAT_1420b5c80;
extern "C" uint32_t DAT_1420b5c98;
extern "C" uint32_t DAT_1420b5cb0;
extern "C" const char* DAT_1420b5cc8;
extern "C" uint32_t DAT_1420b5ce0;
extern "C" uint32_t DAT_1420b5cf8;
namespace {
struct Str {
    char* p;
    __forceinline Str() : p(nullptr) {}
    __forceinline Str(void* const* src) {
        BSFixedString_ctor_b1040(&p, (void*)src);
    }
    __forceinline Str(const char* s) {
        BSFixedString_ctor_b0f90(&p, s);
    }
    __forceinline ~Str() {
        BSFixedString_Release(&p);
    }
};

struct Config {
    Str s0;
    uint64_t f08;
    bool f10;
    char f11;
    uint32_t f14;
    uint32_t f18;
    uint32_t f1c;
    uint32_t f20;
    uint32_t f24;
    float f28;
    void* f30;
    Str s38;
    void* f40;
    void* f48;
    void* f50;

    __forceinline Config(void* const* src)
        : s0(src), s38() {
        f40 = nullptr;
        f48 = nullptr;
        f50 = nullptr;
    }
};
}
struct TESWaterSystem;
namespace {
// Struct_140657930_firstWord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140657930_firstWord {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140657930_firstWord) == 0x10, "Struct_140657930_firstWord layout");
}
namespace {
// Struct_140657930_ringBuf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140657930_ringBuf {
    unsigned char _pad_0[0x1808];
    int readIndex;                        // 1808  src: GUESS (low)
    int releaseIndex;                        // 180C  src: GUESS (low)
    int writeIndex;                        // 1810  src: GUESS (low)
    unsigned char _pad_1814[0x4];
};
static_assert(sizeof(Struct_140657930_ringBuf) == 0x1818, "Struct_140657930_ringBuf layout");
}
extern "C" void ImageSpaceEffectOption_InitOptionFlags_On();  // 14052d380
extern "C" long long BSTextureDB_GetTextureFromHandle(void* a1, void* a2);  // 140fd66f0
extern "C" void BSCompoundFrustum_PrethreadOpList(void* self);  // 140ff9360
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" long long BSImagespaceShader_DispatchCopySubRegion(void* self);  // 141540db0
extern "C" void sub_141540f30(void* a, void* b, void* c, void* d);
extern "C" void sub_14052da20(void* self);
extern "C" void TESWaterSystem_UpdateWaterSystem(TESWaterSystem* a, void* b);  // 1405299b0
extern "C" long long sub_141540f70(void* a, int b, int c, int d, int e, int f, int g);
extern "C" void BSLockFreeQueue_Enqueue_22720(void* a, void* b);  // 140522720
extern "C" uint8_t DAT_1420b3730;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" uint32_t DAT_1420d69d8;
extern "C" char* DAT_1421a05e0;
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" uint32_t DAT_1431def28;
extern "C" NiSourceTexture* DAT_1433d3e60;
extern "C" ImageSpaceManager* DAT_1433d40a0;
// class: BSGeometryListCullingProcess (te: heap scan)
namespace {

struct RefObj_140657930 {
    void** vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x3C];
    char* unk48;  // 48
};

struct SmartPtr1 {
    RefObj_140657930* p;
    __forceinline SmartPtr1() : p(nullptr) {}
    __forceinline ~SmartPtr1() {
        RefObj_140657930* c = p;
        if (c) {
            if (_InterlockedExchangeAdd(&c->refCount, -1) == 1) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};

struct SmartPtr2 {
    RefObj_140657930* p;
    __forceinline SmartPtr2(RefObj_140657930* o) : p(o) {
        if (o) {
            _InterlockedIncrement(&o->refCount);
        }
    }
    __forceinline ~SmartPtr2() {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

}
struct TESGlobal;
struct BGSImpactManager;
struct SceneGraph;
extern "C" char DAT_1432303b3[];
extern "C" float DAT_143275608;
extern "C" unsigned int DAT_143275610;
extern "C" TESGlobal* Calendar_Update(void*, float);  // 140645d60
namespace {
// Struct_140659620_qbase_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140659620_qbase_2 {
    unsigned char _pad_0[0x128];
    unsigned char queueLock[0x8];          // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char queueHead[0x8];          // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char queueTail[0x8];          // 138  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140659620_qbase_2) == 0x140, "Struct_140659620_qbase_2 layout");
}
namespace {
// Struct_140659620_qbase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140659620_qbase {
    unsigned char _pad_0[0x158];
    unsigned char activeQueueIndex[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140659620_qbase) == 0x160, "Struct_140659620_qbase layout");
}
namespace {
struct Struct_140659620_cur;
}
namespace {
// Struct_140659620_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140659620_cur {
    unsigned char _pad_0[0x18];
    Struct_140659620_cur* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140659620_cur) == 0x20, "Struct_140659620_cur layout");
}
namespace {
// Struct_140659620_headPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140659620_headPtr {
    Struct_140659620_cur* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140659620_headPtr) == 0x8, "Struct_140659620_headPtr layout");
}
typedef uint32_t u32;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char DAT_14219e5a0[];
extern "C" int DAT_14219e5b4;
extern "C" char* DAT_14219dee8;
extern "C" void* DAT_1431a4300;
extern "C" void* DAT_1431eeb80;
extern "C" void* DAT_1431f4e38;
extern "C" void* DAT_1431fd0e8;
extern "C" void* DAT_1432035e8;
extern "C" unsigned int DAT_1432307d8;
extern "C" void* MemoryManager_func_0b9b0(void);  // 14010b9b0
extern "C" void ModelLoader_ClearUnusedModels(long long param_1, char drain, void* param_3, void* userData);  // 140197870
extern "C" void BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry(char* self, u32* node, int depth);  // 14019de10
extern "C" void BSFaceGenDB_FlushReleases(unsigned char b);  // 1404290e0
extern "C" void BSFaceGenManager_ClearModelCache(char* self);  // 1404327b0
extern "C" void GarbageCollector_FlushGarbage(char* self);  // 14064eab0
extern "C" int* MemoryLevelManager_ctor(int* rec);  // 140664910
extern "C" void MemoryLevelManager_CheckMemoryLevel(char* self);  // 140664950
extern "C" void sub_140bc5540(char* a);
extern "C" void sub_140cdd4d0(char* a, char* b);
extern "C" void* CompactingStore_BatchDeallocateOperation_ctor(void* self);  // 140ce7260
extern "C" void CompactingStore_BatchDeallocateOperation_dtor(long long self);  // 140ce72b0
extern "C" void FlushDeferredReleaseQueue(char flag);  // 140eec730
extern "C" void BSTextureDB_PurgeUnusedTextures(char* a);  // 140fd6590
extern "C" void BSScaleformFileOpener_FlushReleases(unsigned char flag);  // 141174580
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173e920(void);
namespace {

struct __declspec(align(64)) AlignedScopeObj {
    char data[0x80];
    __forceinline AlignedScopeObj() {
        CompactingStore_BatchDeallocateOperation_ctor(this);
    }
    __forceinline ~AlignedScopeObj() {
        CompactingStore_BatchDeallocateOperation_dtor(reinterpret_cast<long long>(this));
    }
};

struct structStaticInitGuard {
    int* guard;  // src: GUESS (medium) (ctor-initialised static guard pointer)
    __forceinline ~structStaticInitGuard() {
        if (guard) {
            crt_Init_thread_footer(guard);
        }
    }
};

__forceinline void CallVfunc10(void* obj) {
    ((BSResource__IEntryDB*)obj)->FlushReleases();  // class: GUESS (confidence: medium) (read, not recorded)
}

}
namespace {
}
struct ProcessLists;
extern "C" void ProcessLists_UpdateFollowerTempList(ProcessLists* p);  // 14077b2a0
extern "C" unsigned long ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(ProcessLists* p);  // 14077d7b0
extern "C" int Actor_PruneInvalidHandles(void* p);  // 14077df10
extern "C" unsigned long ProcessLists_ProcessInitPackageLocationsQueue_7e050(ProcessLists* p);  // 14077e050
struct NiCamera;
struct ShadowSceneNode;
struct TES;
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope_140659ad0 {
    unsigned old;
    explicit TagScope_140659ad0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140659ad0() { core1_tlsAllocTag = old; }
};
}
extern "C" char DAT_14332e470;
extern "C" void TES_ResetAllMultiBoundNodes(char* a, char* b, bool c, bool d);  // 1401a9df0
extern "C" void* ShadowSceneNode_UpdateOcclusionPlaneVisibility(ShadowSceneNode* a, NiCamera* b);  // 141510b60
extern "C" void TES_UpdateMultiBoundVisibility(TES* self, void* scene);  // 1401a97b0
extern "C" void NiCullingProcess_SetFrustum(NiCullingProcess* self, void* src);  // 140f04850
struct TESWorldSpace;
extern "C" int DAT_14323042c;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_1420b5e90;
extern "C" float DAT_1420b5ea8;
extern "C" float DAT_1420b5ec0;
extern "C" float DAT_1420b5ed8;
extern "C" float DAT_1420b5ef0;
extern "C" float DAT_1420b5f08;
extern "C" float DAT_1420b5f20;
extern "C" float DAT_1420b5f38;
extern "C" float DAT_1420b5f50;
extern "C" float DAT_1420d6630;
extern "C" float DAT_1420d6634;
extern "C" float DAT_1420d6638;
extern "C" TESWorldSpace* TES_GetWorldSpace(TES* a);  // 1401a2610
namespace {
// Struct_140659d10_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140659d10_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    int mode;  // 20  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_140659d10_DAT_1431a5720) == 0x24, "Struct_140659d10_DAT_1431a5720 layout");
}
extern "C" unsigned char DAT_1420b5ba8;
extern "C" unsigned char DAT_1420b5830;
extern "C" unsigned int DAT_1420b5848;
extern "C" float DAT_1420b6118;
extern "C" float DAT_1420d1770;
extern "C" char DAT_1432755f0[];
extern "C" long long DAT_1432755f8;
extern "C" float DAT_1432755e0;
extern "C" unsigned char DAT_14327562a;
extern "C" float DAT_143230524;
extern "C" unsigned long long sub_140ce3b10(char* timer /* src: GUESS (medium) */, unsigned long long tickBase /* src: GUESS (low) */);
extern "C" void BSTimer_UpdateGlobalTimeMultiplier(void);  // 140ce39d0
extern "C" long long BSTimer_GetHighPrecisionTime(void*);  // 140ce8430
extern "C" void FrameTimer_Update(void* timer /* src: GUESS (medium) */, int quotient /* src: GUESS (medium) */);  // 140ce36b0
extern "C" void UpdateSimulationTimeStep(float, bool, bool);  // 14104ab70
struct LNode;
extern "C" void ImageSpaceModifierInstanceForm_UpdateCrossFade(void* a1, char a2);  // 1402a4270
extern "C" void ImageSpaceManager_ResetToBaseData_eec10(void* self);  // 1414eec10
extern "C" void ImageSpaceManager_FinishApplyModifiers(void* a);  // 1414eed00
extern "C" void* NiPointer_ImageSpaceModifierInstance_assign(void* dst, void* src);  // 1402a5410
extern "C" void* BSSimpleList_delete_a5460(void* self, unsigned int flags);  // 1402a5460
// 1402a5460
struct ImageSpaceManager;
extern "C" float DAT_1431a5810;
extern "C" char DAT_14207b7e0;
extern "C" void Script_RunDelayedScriptActionsOnReferences();  // 140346090
extern "C" unsigned long sub_140667100(void*);
extern "C" void sub_140667270(void*);
extern "C" int SemaphoreHolder_Release(void*);  // 1406670a0
extern "C" void* DAT_143242650;
extern "C" long long PreloadCellAtLocation(void* a1, void* a2);  // 14065fda0
extern "C" void QuickSortFloatKeyPairs(void* arr, void* cmp, unsigned int lo, unsigned int hi);  // 14065fcb0
extern "C" void* DAT_1432307a0;
extern "C" uint32_t DAT_1432307b0;
extern "C" float DAT_1417ed6a8;
// class: ProcessLists (te: singleton (methods retail calls on it))
namespace {
struct TagScope_14065a5d0 {
    unsigned old;
    __forceinline TagScope_14065a5d0(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14065a5d0() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);
extern "C" int CreateDirectorySafe(const void* path, void* sa);  // 140662760
extern "C" char DAT_14332e070[];
extern "C" const char* DAT_142077cc0;
extern "C" const char* DAT_1420b57b8;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_14065b380 {
    unsigned* p;
    unsigned old;
    TagScope_14065b380(unsigned* q) : p(q), old(*q) { *p = 0x66; }
    ~TagScope_14065b380() { *p = old; }
};
}
namespace {
// Struct_14065b6a0_singleton: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065b6a0_singleton {
    unsigned char _pad_0[0x11D];
    unsigned char isExitRequested[0x3];  // 11D  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14065b6a0_singleton) == 0x120, "Struct_14065b6a0_singleton layout");
}
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
namespace {
// Struct_14065b6c0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065b6c0_DAT_143230778 {
    unsigned char _pad_0[0x390];
    unsigned char unk390[0x8];  // 390  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14065b6c0_DAT_143230778) == 0x398, "Struct_14065b6c0_DAT_143230778 layout");
}
namespace {
// Struct_14065b6c0_DAT_1432303b8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065b6c0_DAT_1432303b8 {
    unsigned char _pad_0[0x68];
    unsigned char positionPlayerSink[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14065b6c0_DAT_1432303b8) == 0x70, "Struct_14065b6c0_DAT_1432303b8 layout");
}
typedef uint64_t u64;
typedef uint8_t u8;
typedef uint64_t undefined8;
typedef long long longlong;
struct EventSource;
extern "C" void* vtbl_141914528[];
extern "C" char DAT_1420b6308[];
extern "C" char DAT_1420b6310[];
extern "C" char DAT_1420b6338[];
extern "C" char DAT_1420b6360[];
extern "C" char* DAT_14219ded8;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void* DAT_1431eea88;
extern "C" void* DAT_1431eea90;
extern "C" void* DAT_1431eea98;
extern "C" void* DAT_1431eeaa0;
extern "C" char* DAT_143203348;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" char* DAT_143223e60;
extern "C" char DAT_143230523;
extern "C" SkyrimVM DAT_1432316d0;
extern "C" IOManager* DAT_14331f570;
extern "C" unsigned int DAT_143436268;
extern "C" void TES_ResumeMasterFileLoads();  // 1401a46a0
extern "C" u64 TES_ShowLoadingMenu(char freeze, BGSLocation* arg, u8 arg3, char flag4);  // 1401a6540
extern "C" void TES_UnloadAddonNodes(TES* self);  // 1401a8610
extern "C" void TES_UnloadDefaultModels(TES* self);  // 1401a8a30
extern "C" void TES_UnPreloadForms(TES* self);  // 1401a8ca0
extern "C" long long TES_CleanupTemporaryParticleCache(TES* self);  // 1401a9160
extern "C" unsigned int sub_1401a9770();
extern "C" void BSTEventSource_AddEventSink(EventSource* self, void* sink);  // 1401b5440
extern "C" void BSTEventSource_RemoveEventSink_b5f10(EventSource* self, void* sink);  // 1401b5f10
extern "C" long long TESDataHandler_UpdateAutoCalcNPCs(char* self);  // 1401b7260
extern "C" undefined8 TESDataHandler_CompileFiles(longlong self, char flag);  // 1401bec90
extern "C" undefined8 TESDataHandler_ClearData(longlong self);  // 1401bf060
extern "C" void TESDataHandler_CloseAllTES(char* self, char flag);  // 1401c0c10
extern "C" int ReturnZero_c1040();  // 1401c1040
extern "C" void sub_1401e6d60();
extern "C" unsigned int sub_14020dce0();
extern "C" void BSGraphics_InitializeGlobalTables();  // 1402a6af0
extern "C" void TESObjectCELL_RemoveReference_bfe20(long long* self, TESObjectREFR* ref);  // 1402bfe20
extern "C" void TESObjectREFRSync_ClearSyncControllerFrom3D(char* a);  // 140305060
extern "C" void ActorValue_RegisterActorValues(void* self);  // 140443660
extern "C" void BSTEventSource_PositionPlayerEvent_RegisterSink(char* self, void* key);  // 1404b8a50
extern "C" void NavMeshObstacleManager_ClearAllObstacles(char* self);  // 1404c9450
extern "C" void BGSTerrainManager_UnloadAll(char* self, bool resetState, unsigned char a3);  // 1405169f0
extern "C" char TESWaterSystem_Disable(char* self, char a2, char a3);  // 14052d2d0
extern "C" bool TESAudio_StopPlayerHeartbeatSound();  // 1405e9ca0
extern "C" long long InstalledContent_Init(void* self);  // 140607ee0
extern "C" void EmptyFunction_07f30();  // 140607f30
extern "C" void JobListManager_WaitForAllJobLists();  // 14060ebd0
extern "C" void BGSSaveLoadGame_RevertAllChanges(void* self);  // 140617070
extern "C" void BGSSaveLoadManager_Autosave(void* self);  // 140623160
extern "C" void sub_140626e00(void* self);
extern "C" void* BGSSaveLoadManager_LoadSaveFiles(char* self);  // 1406273f0
extern "C" unsigned long GarbageCollector_ClearAll(long long self, char onlyIfFree);  // 14064eb80
extern "C" void Main_CreatePlayerCharacter();  // 14065d250
extern "C" void Main_InitTES();  // 14065d510
extern "C" void TESDataHandler_BuildFileList_5de40();  // 14065de40
extern "C" __int64 TaskQueueInterface_RunQueuedTasks(__int64* self);  // 140667130
extern "C" void EmptyFunction_6f690();  // 14066f690
extern "C" void PlayerCharacter_Show1stPerson(PlayerCharacter* self, unsigned char b);  // 140748d10
extern "C" void sub_140757410();
extern "C" void sub_140757420();
extern "C" long long CharacterProgression_InitializeData(long long* self);  // 14078e940
extern "C" char MainMenu_OpenMainMenu(unsigned char a1);  // 14095a8f0
extern "C" MistMenu* MistMenu_Show(char resetMenu);  // 140965710
extern "C" MistMenu* MistMenu_Open(void);  // 140965a30
extern "C" long long SkyrimVM_StartSaveLoad(char* self);  // 1409e19e0
extern "C" unsigned int SkyrimVM_EndSaveLoad(void* self);  // 1409e1ac0
extern "C" void sub_140a03bd0(void);
extern "C" DWORD BSAudioManager_KillAll(char* self, char waitForIdle, DWORD timeoutMs);  // 140ccb540
extern "C" void BSAudioManager_SetCacheEnabled(char* self, bool enable);  // 140cccfc0
extern "C" bool BSAudioManager_TestFlagsBit3(char* a);  // 140ccd130
extern "C" void sub_140ecf2c0(char* a);
extern "C" void NiNode_DetachAllChildren(char* self);  // 140ee2030
extern "C" void BSCullingProcess_Reset(char* self);  // 140fee050
extern "C" void PostUIMessage(void* src, int type, int value);  // 14116ec00
extern "C" unsigned int sub_1411b4780(char* self);
extern "C" bool BSPathManager_Resume(char** objHandle);  // 1411f3b30
extern "C" void BSPathManager_CancelCurrentPathsAndPause(unsigned __int64* self);  // 1411f3c60
extern "C" unsigned MovementNavmeshBoundsManager_RemoveAllPendingOperations(char* self);  // 141212860
extern "C" bool BSSystemUtility_CallVirtualSlot8(void*** a);  // 1415993d0
// 1415993d0
namespace {

struct DetectSignOut {
    void** vftable;
    bool flag;

    __forceinline DetectSignOut() {
        vftable = vtbl_141914528;
        void*** mgr = (void***)BSWin32SystemUtility_func();
        flag = !BSSystemUtility_CallVirtualSlot8(mgr);
        char* mgr2 = (char*)BSWin32SystemUtility_func();
        BSTEventSource_AddEventSink((EventSource*)(mgr2 + 8), this);
    }

    __forceinline ~DetectSignOut() {
        vftable = vtbl_141914528;
        char* mgr = (char*)BSWin32SystemUtility_func();
        BSTEventSource_RemoveEventSink_b5f10((EventSource*)(mgr + 8), this);
    }
};

struct TagScope_14065b6c0 {
    unsigned old;
    __forceinline TagScope_14065b6c0(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14065b6c0() {
        core1_tlsAllocTag = old;
    }
};

__forceinline void ClearCellRef(char* player, unsigned char arg) {
    char* cell = ((char* (*)(char*, unsigned int))(*(const TESObjectREFR_vtbl**)player)->Get3D1)(player, arg);  // class: GUESS (confidence: medium) (read, not recorded)
    if (cell) {
        char* unk = ((char* (*)(char*))(*(const NiObject_vtbl**)cell)->AsNode)(cell);  // class: GUESS (confidence: medium) (read, not recorded)
        if (unk) {
            char* obj = *(char**)(unk + 0x30);
            if (obj) {
                ((void (*)(char*, char*))(*(const NiNode_vtbl**)obj)->DetachChild2)(obj, cell);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
    TESObjectREFRSync_ClearSyncControllerFrom3D(cell);
}

__forceinline void ReleaseRef1024(char** slot) {
    char* p = *slot;
    if (p) {
        *slot = 0;
        char* ref = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)ref)->DeleteThis();
        }
    }
}

}
extern "C" void Explosion_Manager_Update(void*, float);  // 1407e38a0
extern "C" void Hazard_Manager_Update(void*, float);  // 1407ed3b0
extern "C" void Projectile_Manager_Update_f7db0(void*, float);  // 1407f7db0
extern "C" void NonActorMagicCaster_Manager_Update(void*, float);  // 1405d9520
struct BGSSaveLoadManager;
struct SkyrimVM;
namespace {
struct SaveRequest {  // the two arguments of WriteSaveFile, passed by address
    int unk00;
    int unk04;
};
}
extern "C" Sky* DAT_143230518;
extern "C" void TES_PreloadAddonNodes(TES* self);  // 1401a83d0
extern "C" void TES_LoadEffectModels(TES* self);  // 1401a8650
extern "C" void Main_InitSky();  // 14065c0f0
extern "C" void SkyrimVM_ClearAllCallbacks_ObjectBindPolicy(SkyrimVM* self);  // 1409d7430
extern "C" bool BGSSaveLoadManager_TestSize(BGSSaveLoadManager* self);  // 140624780
extern "C" void sub_140623910(void* self);
extern "C" void LockpickingMenu_QueueLockpickMeshes();  // 14094db30
namespace {
// Struct_14065c560_prevMenu: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065c560_prevMenu {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int _refCount;  // 08  src: GUESS (low) (field of SceneGraph)
};
static_assert(sizeof(Struct_14065c560_prevMenu) == 0xC, "Struct_14065c560_prevMenu layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char str_1419144dc[];
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" long long* DAT_143230788;
extern "C" unsigned DAT_143230790;
extern "C" char DAT_143230798[];
namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
}
namespace {
// Struct_14065c730_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065c730_entry {
    unsigned char _pad_0[0x44];
    unsigned char unk44;  // 44
    unsigned char _pad_45[0x3];
};
static_assert(sizeof(Struct_14065c730_entry) == 0x48, "Struct_14065c730_entry layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
struct BSAudioManager;
struct IUIMessageData;
struct PlayerCharacter;
struct UIMessageQueue;
namespace {
// Struct_14065cdf0_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065cdf0_v7 {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
};
static_assert(sizeof(Struct_14065cdf0_v7) == 0x21, "Struct_14065cdf0_v7 layout");
}
// Opaque_14065cdf0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065cdf0_a2;
namespace {
// Struct_14065cdf0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065cdf0_p {
    unsigned char _pad_0[0x170];
    float masterVolume;  // 170  src: GUESS (low) (field of BSAudioManager)
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_14065cdf0_p) == 0x178, "Struct_14065cdf0_p layout");
}
extern "C" void UIMessageQueue_AddMessage(UIMessageQueue* self, void* src, int type, IUIMessageData* data);  // 1401b47f0
extern "C" long long BGSSoundCategory_LoadVolumeFromSettings(void* self);  // 1403297b0
extern "C" void* TESAudio_QMasterAudioVolumeSetting();  // 1405e9f60
extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" void PlayerCharacter_SetDifficultyLevel(PlayerCharacter* self, int index);  // 140754640
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, long long callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, long long buttonList, ...);  // 1409625f0
extern "C" void EmptyFunction_66aa0();  // 140a66aa0
extern "C" unsigned char BSAudioManager_QInitialized();  // 140cca630
extern "C" void BSAudioManager_RefreshAllSounds(BSAudioManager* self);  // 140cd0db0
extern "C" void SetGlobal_ee6e0(unsigned char a);  // 140cee6e0
extern "C" unsigned char sub_140ceee40(void* self, void* eventID, unsigned int device, int a4);
extern "C" unsigned short sub_140cfac50(void* a);
extern "C" unsigned short sub_140cfac60(void* a);
extern "C" unsigned short sub_140cfac70(void* a);
extern "C" void BSPlatform_LogStub_On_57f90(void* a1);  // 141257f90
extern "C" long long DAT_1420abc78;
extern "C" long long DAT_1420ae678;
extern "C" long long DAT_1420ae690;
extern "C" int DAT_1420b7278;
extern "C" unsigned char DAT_1420b83b8;
extern "C" unsigned char DAT_1420bc718;
extern "C" unsigned char DAT_1420ccd50;
extern "C" float DAT_1420d8fb0;
extern "C" void* DAT_1431e0138;
extern "C" float DAT_1434364e4;
// Opaque_14065d070_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065d070_context;
// Opaque_14065d070_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065d070_param2;
struct TESForm;
namespace {
// Struct_14065d510_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065d510_DAT_143230778 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14065d510_DAT_143230778) == 0xC0, "Struct_14065d510_DAT_143230778 layout");
}
extern "C" char desc_1420df758[];
extern "C" char desc_1420db9f8[];
extern "C" float DAT_14331c458[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void Warning_4c670(const char* fmt, ...);  // 14034c670
// 14078e940
namespace {
struct TagScope_14065d510 {
    unsigned old;
    TagScope_14065d510(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope_14065d510() { core1_tlsAllocTag = old; }
};

inline auto PlayerSkillsOf(PlayerCharacter* player) -> decltype(player->skills) { return player->skills; }

struct Vec3 {
    float x, y, z;
};
}

// sub_140652600  name: Main::~Main  // src: EXE (stores the vtables Main -> BSTEventSink<PositionPlayerEvent> into its object in this order (RTTI))
// sub_140652600: Main::~Main destructor
void Main::Destruct_140652600() {
    SKD_FN(140652600);
    MainObj* self = (MainObj*)this;
    self->MainObj::~MainObj();
}

// sub_140654480  name: Main::Run  // src: FO4_PDB (?Run@Main@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 16.5, gap 9.8)
// sub_140654480: Win32 message pump loop; drains PeekMessage queue, services or idles (Sleep 50) while window inactive, polls exit flags.
// static
void Main::Run() {
    SKD_FN(140654480);
    char idling = 0;  // src: GUESS (medium) set while the window is inactive and we sleep
    MSG Msg;
    // splitlocal_fix: retail stack record rsp+0x30..0x3c {v2 +0x0, v3 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v2[0x0 + 0x10];
    using slf_v2_t0 = long long;
    slf_v2_t0& pauseRequest = *reinterpret_cast<slf_v2_t0*>(slf_v2 + 0x0 + 0x0);  // src: GUESS (low) request block passed to the idle-enter call
    static_assert(sizeof(slf_v2_t0) <= 0x8, "splitlocal_fix: v2 overruns its retail slot");
    using slf_v2_t1 = int;
    slf_v2_t1& pauseKind = *reinterpret_cast<slf_v2_t1*>(slf_v2 + 0x0 + 0x8);  // src: GUESS (low) value 3 stored with the idle-enter request
    static_assert(sizeof(slf_v2_t1) <= 0x4, "splitlocal_fix: v3 overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x40..0x4c {v4 +0x0, v5 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v4[0x0 + 0x10];
    using slf_v4_t0 = long long;
    slf_v4_t0& resumeRequest = *reinterpret_cast<slf_v4_t0*>(slf_v4 + 0x0 + 0x0);  // src: GUESS (low) request block passed to the idle-exit call
    static_assert(sizeof(slf_v4_t0) <= 0x8, "splitlocal_fix: v4 overruns its retail slot");
    using slf_v4_t1 = int;
    slf_v4_t1& resumeKind = *reinterpret_cast<slf_v4_t1*>(slf_v4 + 0x0 + 0x8);  // src: GUESS (low) value 4 stored with the idle-exit request
    static_assert(sizeof(slf_v4_t1) <= 0x4, "splitlocal_fix: v5 overruns its retail slot");
    memset(&Msg, 0, sizeof(Msg));
    HWND mainWindow = *(HWND*)((Struct_140654480_DAT_143230530*)appMain)->wnd;  // src: GUESS (high) compared against GetActiveWindow()
    while (1) {
        while (PeekMessageA(&Msg, nullptr, 0, 0, 1u)) {
            TranslateMessage(&Msg);
            DispatchMessageA(&Msg);
        }
        if (GetActiveWindow() == mainWindow || *((char*)&g_tes->runningCellTests) || *((char*)&g_tes->runningCellTests2) || NiPointer_NiNode_spcameraPath || bAlwaysActive_General) {
            appMain->OnIdle();
            if (idling) {
                resumeRequest = 0;
                idling = 0;
                resumeKind = 4;
                (*(void (**)(void*, void*, unsigned))(*(char**)g_pBSMusicManager + 8))(g_pBSMusicManager, &resumeRequest, 0);
            }
        } else {
            if (!idling) {
                pauseRequest = 0;
                pauseKind = 3;
                idling = 1;
                (*(void (**)(void*, void*, unsigned))(*(char**)g_pBSMusicManager + 8))(g_pBSMusicManager, &pauseRequest, 0);
                BSShaderAccumulator_ClearSunOcclusionTests((*(BSShaderAccumulator**)&g_pBSShaderAccumulator_3));
                sub_1401fff20(BGSDecalManager_pInstance);
            }
            Sleep(0x32u);
        }
        if (*((char*)&appMain->quitGame))
            break;
        if (*((char*)&appMain->resetGame))
            Main_PerformGameReset(appMain);  // retail passes it (Hex-Rays dropped the argument, 2026-11-11)
    }
}

// sub_140654610  name: Main::Shutdown  // src: FO4_PDB (?Shutdown@Main@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 18.9, gap 6.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140654610: main engine shutdown and singleton teardown sequence (Main::Shutdown-like; reconstructed from retail asm)
// static
void Main::Shutdown() {
    SKD_FN(140654610);
    ((Main*)(*(char**)&appMain))->onIdle = false;
    EmptyFunction_6f680();
    g_TESDataHandler_ClearData_flag = 0;
    ModelLoader_CancelAllFiles(ModelLoader_pInstance);
    LockpickingMenu_ReleaseNodes();

    int mode = 2;
    BSTEventSource_MainStatus_StageEvent_Notify(BSTSingletonImplicit_StageEventSource_QInstance(), &mode);
    Actor_RegisterStaticTables();
    MiscStatManager_KillSDM();
    WorldCameraMode_ReturnAllToNormal(0);
    ReleaseSharedSingleton_a0890();
    ProcessListJobs_Clear();
    JobListManager_Kill();
    ShutdownWorkerSlots();
    sub_140782fa0(ProcessLists_pInstance);
    sub_14152bd80();
    DestroyGlobalSingleton();

    if (VATS_pInstance) {
        VATS_dtor(VATS_pInstance);
        VATS_pInstance = nullptr;
    }
    if (MenuTopicManager_pInstance) {
        VCall0(MenuTopicManager_pInstance, 0);
        MenuTopicManager_pInstance = nullptr;
    }
    BGSMoviePlayer_Destroy();
    if (Projectile_Manager_pInstance) {
        Projectile_ShutdownSharedReferences(Projectile_Manager_pInstance);
        Projectile_Manager_pInstance = nullptr;
    }

    DestroyArrayHolder(Explosion_Manager_pInstance, offsetof(ManagerWithArray8, array));
    DestroyArrayHolder(Hazard_Manager_pInstance, offsetof(ManagerWithArray10, array));

    DestructibleObjectMapManager_KillSDM();
    sub_140213cd0();
    AttachMapManager_KillSDM();
    sub_1402cb780();
    TESTopicInfo_KillSDM();
    BGSRefAlias_KillSDM();
    ProcessLists_DetachTempEffects(ProcessLists_pInstance);

    ReleaseRefObj(g_pSceneGraph);
    ReleaseRefObj(Main_sp3DMenuRoot);

    {
        TagScope tag6(0x6);
        DebugText_Free();
    }

    if (g_tes->sky) {
        if (g_pSky) {
            VCall0(g_pSky, 1);
        }
        g_pSky = nullptr;
    }
    if (PlayerRegionState_pInstance) {
        VCall0(PlayerRegionState_pInstance, 0);
        PlayerRegionState_pInstance = nullptr;
    }
    if (g_ScreenSplatter_Init_pScreenSplatter) {
        sub_14024c890(g_ScreenSplatter_Init_pScreenSplatter);
        g_ScreenSplatter_Init_pScreenSplatter = nullptr;
    }

    BSImagespaceShaderLensFlare_ShutdownLensFlare();
    BSAudioManager_ApplyPendingPlatformSettings();
    TESAudio_KillSDM();
    BSAudioManager_Shutdown_cae20((char*)BSAudioManager_GetSingleton_ca610());

    if (NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance) {
        NiAVObject_AttachParent(NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance, nullptr);
        ReleaseRefObj(*(void**)&NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance);
    }

    DecalCaster_DestroyInstances();
    sub_1403ff440();

    if (PlayerControls_pInstance) {
        VCall0(PlayerControls_pInstance, 0);
        PlayerControls_pInstance = nullptr;
    }

    {
        TagScope tag4a(0x4a);
        if (g_MainInitializeAfterDataLoad_ptr) {
            VCall0(g_MainInitializeAfterDataLoad_ptr, 0);
            g_MainInitializeAfterDataLoad_ptr = nullptr;
        }
    }

    {
        TagScope tag46(0x46);
        if (g_pConsoleLog) {
            FreeBlockAndNull((void**)&((ConsoleLog*)g_pConsoleLog)->buffer);
            g_pConsoleLog = nullptr;
        }
        if (UI_pInstance) {
            sub_1411693c0(UI_pInstance);
            UI_pInstance = nullptr;
        }
        if (g_pUIMessageQueue) {
            UIMessageQueue_Shutdown(g_pUIMessageQueue);
            g_pUIMessageQueue = nullptr;
        }
        if (g_pInventory3DManager) {
            VCall0(g_pInventory3DManager, 0);
            g_pInventory3DManager = nullptr;
        }
        MiscStatManager_KillSDM();
        if (g_pMagicFavorites) {
            VCall0(g_pMagicFavorites, 0);
            g_pMagicFavorites = nullptr;
        }
        if (UISaveLoadManager_pInstance) {
            VCall0(UISaveLoadManager_pInstance, 0);
            UISaveLoadManager_pInstance = nullptr;
        }
        if (g_pUIBlurManager) {
            VCall0(g_pUIBlurManager, 0);
            g_pUIBlurManager = nullptr;
        }
        if (UI3DSceneManager_pInstance) {
            UI3DSceneManager_dtor(UI3DSceneManager_pInstance);
            UI3DSceneManager_pInstance = nullptr;
        }
        if (BSScaleformManager_pInstance) {
            BSScaleformManager_dtor(BSScaleformManager_pInstance);
            BSScaleformManager_pInstance = nullptr;
        }
        if (g_pMenuControls) {
            VCall0(g_pMenuControls, 0);
            g_pMenuControls = nullptr;
        }
        sub_140909da0();
    }

    BSPlatform_BSBethesdaPlatform_DestroySingleton();
    SkyrimVM_BeginShutdown(GameVM_pInstance);
    sub_1403969d0();

    RemoveItemFromTrackedArrays(((Struct_140654610_DAT_1432303b8*)g_tes)->unk08, Pathing_pInstance ? (&((Pathing*)Pathing_pInstance)->__vftable_BSTEventSink_) : nullptr);
    RemoveItemFromTrackedArrays(((Struct_140654610_DAT_1432303b8*)g_tes)->unk08, StaticAvoidNodeManager_pInstance ? (StaticAvoidNodeManager_pInstance + 0x8) : nullptr);
    RemoveItemFromTrackedArrays(((Struct_140654610_DAT_1432303b8*)g_tes)->unk08, NavMeshObstacleManager_pInstance);

    if (g_tes) {
        VCall0(g_tes, 1);
    }

    ReleaseRefObj(NiPointer_NiNode_BGSTerrainManager_spTreeNode);
    ReleaseRefObj(g_pNiNode_2);
    ReleaseRefObj(BGSTerrainManager_spLODObjectRoot);
    ReleaseRefObj(NiPointer_NiNode_BGSTerrainManager_spWaterNode);

    DestroyArrayHolder(NonActorMagicCaster_Manager_pInstance, offsetof(ManagerWithArray8, array));

    if ((*(char**)&BGSDecalManager_pInstance)) {
        sub_1401fee00((*(char**)&BGSDecalManager_pInstance));
        (*(char**)&BGSDecalManager_pInstance) = nullptr;
    }
    if (Calendar_pInstance) {
        Calendar_dtor(Calendar_pInstance);
        Calendar_pInstance = nullptr;
    }

    {
        TagScope tag14(0x14);
        if (GameVM_pInstance) {
            VCall0(GameVM_pInstance, 0);
            GameVM_pInstance = nullptr;
        }
    }

    {
        TagScope tag4b(0x4b);
        if (MovementAvoidBoxManager_pInstance) {
            sub_141210960(MovementAvoidBoxManager_pInstance);
            MovementAvoidBoxManager_pInstance = nullptr;
        }
        if (Pathing_pInstance) {
            VCall0(Pathing_pInstance, 0);
            Pathing_pInstance = nullptr;
        }
        if (CharacterCollisionHandler_pInstance) {
            VCall0(CharacterCollisionHandler_pInstance, 0);
            CharacterCollisionHandler_pInstance = nullptr;
        }
        if (BSPathEventManager_pInstance) {
            VCall0(BSPathEventManager_pInstance, 0);
            BSPathEventManager_pInstance = nullptr;
        }
        if (MovementNavmeshBoundsManager_pInstance) {
            sub_141212740(MovementNavmeshBoundsManager_pInstance);
            MovementNavmeshBoundsManager_pInstance = nullptr;
        }
    }

    {
        TagScope tag50(0x50);
        Struct_140654610_p* p = (Struct_140654610_p*)g_MainInitializeAfterDataLoad_ptr_2;
        if (p) {
            g_Main_Shutdown_ptr_6 = nullptr;
            DestroyMovementActiveSet(&p->unk5FE8);
            g_Main_Shutdown_ptr = nullptr;
            DestroyMovementActiveSet(&p->unk59C8);
            g_Main_Shutdown_ptr_2 = nullptr;
            DestroyMovementActiveSet(&p->unk53A0);
            ActiveSetForMotionDrivenFlightLo_pInstance = nullptr;
            DestroyMovementActiveSet(&p->flightLowActiveSet);
            ActiveSetForMotionDrivenLandLowA_pInstance = nullptr;
            DestroyMovementActiveSet(&p->landLowActiveSet);
            g_Main_Shutdown_ptr_3 = nullptr;
            DestroyMovementActiveSet(&p->unk4340);
            g_Main_Shutdown_ptr_4 = nullptr;
            DestroyMovementActiveSet(&p->unk3D18);
            g_Main_Shutdown_ptr_5 = nullptr;
            DestroyMovementActiveSet(&p->unk36D8);
            g_Main_Shutdown_ptr_7 = nullptr;
            DestroyMovementActiveSet(&p->unk30B0);
            g_Main_Shutdown_ptr_8 = nullptr;
            DestroyMovementActiveSet(&p->unk2A88);
            g_Main_Shutdown_ptr_9 = nullptr;
            DestroyMovementActiveSet(&p->unk2468);
            ActiveSetForNodeFollowingActorDe_pInstance = nullptr;
            DestroyMovementActiveSet(&p->nodeFollowingActiveSet);
            g_Main_Shutdown_ptr_10 = nullptr;
            DestroyMovementActiveSet(&p->unk1820);
            g_Main_Shutdown_pMovementSetup = nullptr;
            DestroyMovementActiveSet(&p->unk11E8);
            ActiveSetForMotionDrivenFlightAc_pInstance = nullptr;
            DestroyMovementActiveSet(&p->unkBC8);
            ActiveSetForMotionDrivenActorDes_pInstance = nullptr;
            DestroyMovementActiveSet(&p->unk588);
            g_Main_Shutdown_ptr_11 = nullptr;
            DestroyMovementNameSet(&p->unk428);
            g_Main_Shutdown_ptr_12 = nullptr;
            DestroyMovementNameSet(&p->unk2C8);
            g_Main_Shutdown_ptr_13 = nullptr;
            DestroyMovementNameSet(&p->unk168);
            g_Main_Shutdown_ptr_14 = nullptr;
            DestroyMovementNameSet(&p->unk08);
            g_MainInitializeAfterDataLoad_ptr_2 = nullptr;
        }
        if (StaticAvoidNodeManager_pInstance) {
            VCall0(StaticAvoidNodeManager_pInstance, 0);
            StaticAvoidNodeManager_pInstance = nullptr;
        }
        if (g_pMovementAvoidanceManager) {
            VCall0(g_pMovementAvoidanceManager, 0);
            g_pMovementAvoidanceManager = nullptr;
        }
        Actor_MessageMapKillSDM();
    }

    {
        TagScope tag4e(0x4e);
        sub_1411f3000((__int64*)BSPathManager_GetSingleton());
    }

    {
        TagScope tag4f(0x4f);
        if (NavMeshObstacleManager_pInstance) {
            VCall0(NavMeshObstacleManager_pInstance, 0);
            NavMeshObstacleManager_pInstance = nullptr;
        }
    }

    BSScaleformFileOpener_KillSDM();
    if (BSFaceGenManager_pInstance) {
        sub_140432600(BSFaceGenManager_pInstance);
        BSFaceGenManager_pInstance = nullptr;
    }
    sub_1408518a0(nullptr);
    BGSDynamicPersistenceManager_Destroy();

    BSWin32TaskletManager* objEc3 = BSTaskletManager_QInstance();
    objEc3->ShutdownAllTasks();

    if (BSTSingletonSDMBase_QInstancePtr_pinstanceS) {
        BSTreeManager_dtor(BSTSingletonSDMBase_QInstancePtr_pinstanceS);
        BSTSingletonSDMBase_QInstancePtr_pinstanceS = nullptr;
    }
    if (g_pMainCullingCamera) {
        VCall0(g_pMainCullingCamera, 0);
        g_pMainCullingCamera = nullptr;
    }
    sub_1402965b0();
    EffectSettingCollection_DestroyEffectSettings();
    if (BGSGrassManager_pInstance) {
        GrassManager_dtor(BGSGrassManager_pInstance);
        BGSGrassManager_pInstance = nullptr;
    }
    TESObjectLAND_KillStatics();
    BSTempEffectWeaponBlood_ClearAllEffects();

    if ((*(char**)&appMain)) {
        VCall0((*(char**)&appMain), 1);
    }
    (*(char**)&appMain) = nullptr;

    sub_140cedf30();
    if (ControlMap_pInstance) {
        ControlMap_dtor(ControlMap_pInstance);
        ControlMap_pInstance = nullptr;
    }
    if (g_pUserEvents) {
        sub_1406611a0(g_pUserEvents);
        g_pUserEvents = nullptr;
    }
    if (g_Main_ctor_ptr) {
        BSInputDeviceManager_Shutdown(g_Main_ctor_ptr);
        g_Main_ctor_ptr = nullptr;
    }

    const char* srcStr = (const char*)&((INISettingCollection*)(SettingT_INIPrefSettingCollection_InitCollection()))->subKey;
    INISettingCollection* dstObj = SettingT_INIPrefSettingCollection_InitCollection();
    if (srcStr) {
        if (srcStr != (char*)dstObj->subKey) {
            strcpy_s(dstObj->subKey, 0x104, srcStr);
        }
    } else {
        *(char*)dstObj->subKey = 0;
    }
    if (dstObj->OpenHandle(true)) {
        dstObj->WriteAllSettings();
        dstObj->CloseHandle();
    }

    BSShaderSDM_KillSDM();
    BSBatchRenderer_KillSDM();

    Struct_140eb3e80* fileFinder = (Struct_140eb3e80*)FileFinder_pFinder;
    if (fileFinder) {
        FileFinder_dtor((char*)fileFinder);
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(fileFinder, 0x18);
    }
    if (g_pFOCollisionListener) {
        VCall18(g_pFOCollisionListener, 0);
        g_pFOCollisionListener = nullptr;
    }
    if (g_Main_Init_ptr_2) {
        VCall18(g_Main_Init_ptr_2, 0);
        g_Main_Init_ptr_2 = nullptr;
    }
    AppResourceCaching_KillSDM();
    EmptyFunction_3e510();

    {
        TagScope tag46_2(0x46);
        if (g_pInterfaceStrings) {
            sub_140660a60(g_pInterfaceStrings);
            g_pInterfaceStrings = nullptr;
        }
        if (SubtitleManager_pInstance) {
            sub_140660270((void**)(SubtitleManager_pInstance + 8));
            SubtitleManager_pInstance = nullptr;
        }
    }

    sub_140456550();
    if (ActorMediator_pInstance) {
        VCall0(ActorMediator_pInstance, 0);
        ActorMediator_pInstance = nullptr;
    }
    g_Main_Init_ptr_4 = nullptr;
    g_ActorMediator_ptr = nullptr;

    if (AnimationObjects_pInstance) {
        sub_1407d7d40(AnimationObjects_pInstance);
        AnimationObjects_pInstance = nullptr;
    }
    if (ProcessLists_pInstance) {
        ProcessLists_dtor((FullObj*)ProcessLists_pInstance);
        ProcessLists_pInstance = nullptr;
    }
    ReleaseGlobalSubsystems();
    BGSAnimationSystemUtils_KillSDM();

    if (g_pBSMusicManager) {
        VCall0(g_pBSMusicManager, 0);
        g_pBSMusicManager = nullptr;
    }
    BSAudioManager_Shutdown_ca730();
    ReleaseGlobalRefObject_6d150();
    sub_14051d6f0();

    if (BGSStoryEventManager_pInstance) {
        VCall0(BGSStoryEventManager_pInstance, 0);
        BGSStoryEventManager_pInstance = nullptr;
    }
    if (BGSStoryTeller_pInstance) {
        VCall0(BGSStoryTeller_pInstance, 0);
        BGSStoryTeller_pInstance = nullptr;
    }
    TESTopic_KillSDM();
    ShutdownGameSubsystems();
    BGSTerrainManager_KillSDM();
    ActorEquipManager_pInstance = nullptr;

    if (g_ActorValueList_ctor_pTable) {
        sub_140442f60(g_ActorValueList_ctor_pTable);
        g_ActorValueList_ctor_pTable = nullptr;
    }
    sub_140ce91c0();
    if (g_pGarbageCollector) {
        VCall0(g_pGarbageCollector, 0);
        g_pGarbageCollector = nullptr;
    }
    if (g_GlobalSingleton_ctor_ptr) {
        sub_140648d70(g_GlobalSingleton_ctor_ptr);
        g_GlobalSingleton_ctor_ptr = nullptr;
    }
    if (g_pDownloadAll) {
        sub_140605710(g_pDownloadAll);
        g_pDownloadAll = nullptr;
    }
    if (g_pInstalledContent) {
        VCall0(g_pInstalledContent, 0);
        g_pInstalledContent = nullptr;
    }
    if (g_Main_Init_ptr) {
        sub_140a67fa0(g_Main_Init_ptr);
        g_Main_Init_ptr = nullptr;
    }
    if (g_Main_ptr) {
        sub_14060fc50();
        g_Main_ptr = nullptr;
    }
    if (g_ReleaseHeldObjectAndClearGlobal_pMainMenu) {
        sub_140611b80(g_ReleaseHeldObjectAndClearGlobal_pMainMenu);
        g_ReleaseHeldObjectAndClearGlobal_pMainMenu = nullptr;
    }
    if (g_Main_Init_ptr_3) {
        sub_140611360();
        g_Main_Init_ptr_3 = nullptr;
    }
    if (g_InitGlobalManager_ptr) {
        sub_140610100(g_InitGlobalManager_ptr);
        g_InitGlobalManager_ptr = nullptr;
    }
    BNetLogin_Shutdown();
    if (g_pRequester) {
        BNETRequester_dtor(g_pRequester);
        g_pRequester = nullptr;
    }
    BSAttachTechniques_KillAll_Thunk();

    void** arr1 = g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayHeapAllocator;
    if (arr1) {
        unsigned int count1 = g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase;
        if (count1) {
            size_t n = count1;
            do {
                Struct_140654610_DAT_1432303b8* item = (Struct_140654610_DAT_1432303b8*)*arr1;
                if (item && _InterlockedExchangeAdd((volatile long*)item->unk08, -1) == 1) {
                    ((NiRefObject*)item)->DeleteThis();
                }
                ++arr1;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayHeapAllocator);
        g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase = 0;
    }
    g_BSTempEffectSimpleDecal_FinalizeGeometry_count = 0;

    void** arr2 = g_FindAndRemoveGlobalEntryByKey_BSTArrayHeapAllocator;
    if (arr2) {
        unsigned int count2 = g_Main_Shutdown_BSTArrayBase;
        if (count2) {
            size_t n = count2;
            do {
                Struct_140654610_DAT_1432303b8* item = (Struct_140654610_DAT_1432303b8*)*arr2;
                if (item && _InterlockedExchangeAdd((volatile long*)item->unk08, -1) == 1) {
                    ((NiRefObject*)item)->DeleteThis();
                }
                ++arr2;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&g_FindAndRemoveGlobalEntryByKey_BSTArrayHeapAllocator);
        g_Main_Shutdown_BSTArrayBase = 0;
    }

    sub_141008580(BSGraphics_gRenderer);
    BSModelDB_KillSDM();
    BSResource_Shutdown();
    BSShaderManager_Free(true);
    BSFaceGenDB_KillSDM();
    LipSynchAnimDB_KillSDM();

    if (BSMaterialManager_pInstance) {
        sub_141563ce0(BSMaterialManager_pInstance);
        BSMaterialManager_pInstance = nullptr;
    }
    BSRenderPassCache_Kill();
    BGSLocalizedStrings_KillSDM();

    if (g_ActorProcessManager_ctor_ptr) {
        VerletSimulation_dtor(g_ActorProcessManager_ctor_ptr);
        g_ActorProcessManager_ctor_ptr = nullptr;
    }
    BGSAIOperationsMeter_pInstance = nullptr;

    BGSAudio_KillSDM();
    BShkbHkxDB_KillSDM();
    BSResource_KillSDM();

    void*** obj59d = BSStreamSystemUtility_QInstance();
    ((BSStreamSystemUtility*)obj59d)->vf1();  // class: GUESS (confidence: medium) (read, not recorded)

    sub_1403fd7e0();
    sub_1402a6f30();
    BSGraphics_Renderer_Shutdown(BSGraphics_gRenderer);
    NiStaticDataManager_Shutdown();
    sub_140227c10();
    BSStringPool_KillSDM();
    CoUninitialize();
    EmptyFunction_ac470();

    if (strlen(sStartingConsoleCommand_General) != 0) {
        Console_ExecuteCommand_09f90(sStartingConsoleCommand_General, 0, 0, 0);
    }
}

// sub_1406553f0  name: Main::Main_AudioInit  // src: LE_MAP (?Main_AudioInit@Main@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406553f0: initialize subsystem config from settings globals and register with singleton
void Main::Main_AudioInit() {
    SKD_FN(1406553f0);
    Struct_1406553f0_settings* settings /* src: GUESS (low) */ = (Struct_1406553f0_settings*)this;
    Config cfg((void* const*)InputEvent_QUserEvent_7eed0());  // src: GUESS (medium) config block filled from settings
    {
        const char* s = sAudioAPI_Audio;  // src: GUESS (medium) default-string global
        Str tmp(s);  // src: GUESS (medium) temp string copy
        if (!s) {
            char** defStr = (char**)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium) fallback string source
            BSFixedString_assign_b11e0(&tmp.p, defStr);
        }
        BSFixedString_assign_b11e0(&cfg.s0.p, &tmp.p);
    }
    cfg.f08 = settings->mainWindow;
    cfg.f10 = (bEnableAudio_Audio == 0);
    cfg.f11 = (char)bEnableAudioCache_Audio;
    cfg.f14 = uiInitialCacheSize_Audio;
    cfg.f18 = uiMaxAudioCacheSize_Audio;
    cfg.f20 = uiAudioHWThread_Audio;
    cfg.f1c = uMaxSizeForCachedSound_Audio;
    cfg.f24 = uStreamingThreshold_Audio;
    cfg.f28 = fDefaultMasterVolume_Audio;
    {
        Str tmp(sMissingAssetSoundFile_Audio);  // src: GUESS (medium) second temp string copy
        BSFixedString_MoveAssign(&cfg.s38.p, &tmp.p);
    }
    cfg.f30 = GetGlobal_42e80();
    cfg.f40 = (void*)&BGSAudio_ResolveSoundID;
    cfg.f48 = (void*)&BGSAudio_ResolveSoundName;
    cfg.f50 = (void*)&sub_1405597c0;
    BSAudioManager_InitSDM();
    BSAudioManager* inst = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) audio manager singleton
    inst->Initialize((char*)&cfg);
    uint32_t val = uAsyncReadPriorityThreshold_Audio;  // src: GUESS (medium) priority threshold from global
    BSAudioManager* inst2 = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) audio manager singleton
    uint32_t clamped = 0xFF;  // src: GUESS (medium) clamped priority threshold
    if (val < 0xFF)
        clamped = val;
    inst2->asyncReadPriorityThreshold = clamped;
}

namespace {
// Struct_140657930_ringBuf_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140657930_ringBuf_a {
    unsigned char _pad_0[0x1008];
    void* items[1];  // 1008  src: GUESS (medium)
};
}

// sub_140657930  name: Main::DrawWorld_UpdateWater  // src: LE_MAP (?DrawWorld_UpdateWater@Main@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 4.5)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140657930: processes queued render/texture copy items from lock-free ring buffer
void Main::DrawWorld_UpdateWater() {
    SKD_FN(140657930);
    if (!bUseWater_Water)
        return;

    bool bailOut = UI_GetMenuOpen_69530(UI_pInstance, &(*(InterfaceStrings**)&g_pInterfaceStrings)->mapMenu);  // src: GUESS (low)
    if (!bailOut) {
        if (((TESObjectCELL_iNodeCullFlags >> 11) & 1) == 0) {
            TESObjectCELL* interiorCellPtr = g_tes->interiorCell;  // src: GUESS (low)
            if (!interiorCellPtr || ((*(uint8_t*)&interiorCellPtr->cellFlags >> 1) & 1) != 0) {
                bailOut = true;
            }
        }
    }

    if (!bailOut) {
        g_TESWaterSystem_UpdateWaterSystem_int = 0;
        TESWaterSystem_pInstance->accumulationCount = 0;
        (*(uint8_t*)&TESWaterSystem_pInstance->playerUnderwater) = 0;
        sub_14052da20(TESWaterSystem_pInstance);
        ImageSpaceEffectOption_InitOptionFlags_On();
        return;
    }

    BSCompoundFrustum_PrethreadOpList((char*)&((BSPortalGraphEntry*)((*(BSGeometryListCullingProcess**)&g_pVirtualReleaseObj)->portalGraphEntry))->compoundFrustum);
    ShadowSceneNode* lightNode = g_pMainShadowSceneNode;  // src: GUESS (medium)
    // pause light updates while the queued copies are drained
    bool savedLightUpdate = lightNode->disableLightUpdate;  // src: GUESS (medium)
    lightNode->disableLightUpdate = true;
    TESWaterSystem_UpdateWaterSystem(TESWaterSystem_pInstance, (*(BSGeometryListCullingProcess**)&g_pVirtualReleaseObj));
    lightNode->disableLightUpdate = savedLightUpdate;

    Struct_140657930_ringBuf* queue = (Struct_140657930_ringBuf*)BGSAutoWater_pInstance;  // src: GUESS (medium)
    uint32_t writeIndex = queue->writeIndex;  // src: GUESS (low)
    uint32_t readIndex = queue->readIndex;  // src: GUESS (low)
    uint32_t readLow = (uint8_t)readIndex;  // src: GUESS (low)
    uint32_t writeLow = (uint8_t)writeIndex;  // src: GUESS (low)
    int pendingSigned = writeLow - readLow + 0x100;  // src: GUESS (low)
    if (writeLow >= readLow)
        pendingSigned = writeLow - readLow;

    if (pendingSigned <= 0)
        return;

    size_t remaining = (uint32_t)pendingSigned;  // src: GUESS (low)
    do {
        Struct_140657930_ringBuf* ringBuf = (Struct_140657930_ringBuf*)BGSAutoWater_pInstance;  // src: GUESS (low)
        int32_t slot = ringBuf->readIndex;  // src: GUESS (low)
        uint32_t* item;  // src: GUESS (medium)
        if (slot == ringBuf->writeIndex) {
        empty_queue:
            item = nullptr;
        } else {
            while (slot != _InterlockedCompareExchange((volatile long*)&ringBuf->readIndex, slot + 1, slot)) {
                slot = ringBuf->readIndex;
                if (slot == ringBuf->writeIndex)
                    goto empty_queue;
            }
            item = *(uint32_t**)&((Struct_140657930_ringBuf_a*)ringBuf)->items[(uint8_t)slot];
            *(uint64_t*)&((Struct_140657930_ringBuf_a*)ringBuf)->items[(uint8_t)slot] = 0;
            for (int32_t cursor = ringBuf->releaseIndex;  // src: GUESS (low)
                 *(uint64_t*)&((Struct_140657930_ringBuf_a*)ringBuf)->items[(uint8_t)ringBuf->releaseIndex] == 0;
                 cursor = ringBuf->releaseIndex) {
                if (ringBuf->releaseIndex == ringBuf->readIndex)
                    break;
                if (cursor != _InterlockedCompareExchange((volatile long*)&ringBuf->releaseIndex, cursor + 1, cursor))
                    break;
            }
        }

        Struct_140657930_firstWord* firstWord = (Struct_140657930_firstWord*)*(uint64_t*)item;  // src: GUESS (low)
        if (!firstWord || (((firstWord->flags & 0x70000000) + 0xD0000000) & 0xEFFFFFFF) != 0) {
            BSLockFreeQueue_Enqueue_22720(BGSAutoWater_pInstance + 0x1008, item);
        } else {
            SmartPtr1 textureHolder;
            BSTextureDB_GetTextureFromHandle(&textureHolder.p, item);
            {
                SmartPtr2 copySrcHolder(textureHolder.p);
                RefObj_140657930* copySrc = copySrcHolder.p;  // src: GUESS (low)
                sub_141540f30(
                    ImageSpaceManager_pInstance->BSImagespaceShaderISCopySubRegionCS,
                    copySrc->unk48,
                    g_pRefObj_9->rendererTexture,
                    nullptr);
                sub_141540f70(
                    ImageSpaceManager_pInstance->BSImagespaceShaderISCopySubRegionCS,
                    item[5], item[2], item[3], item[4], item[6], item[7]);
                BSImagespaceShader_DispatchCopySubRegion(ImageSpaceManager_pInstance->BSImagespaceShaderISCopySubRegionCS);
                BSLockFreeQueue_Enqueue_22720(BGSAutoWater_pInstance + 0x1818, item);
            }
        }
        --remaining;
    } while (remaining);
}

// sub_1406595c0  name: Main::OnIdle_GeneralUpdate  // src: LE_MAP (?OnIdle_GeneralUpdate@Main@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Guarded: if (!flag && !a1->byte16) { vcall+0x200; sub_140645d60(...); return sub_140642750(...); }
long long Main::OnIdle_GeneralUpdate() {
    SKD_FN(1406595c0);
    char* self /* src: GUESS (low) */ = (char*)this;
    s64 ret;  // src: GUESS (high) (uninitialised fall-through return value)
    if (!Main_bInMenuMode[0] && !self[0x16]) {
        BSSceneGraph* obj = (BSSceneGraph*)(*(SceneGraph**)&Main_spWorldRoot);  // src: GUESS (medium) (singleton passed as vcall receiver)
        obj->SetViewDistanceBasedOnFrameRate(appTimer_2);
        Calendar_Update((*(void**)&Calendar_pInstance), appTimer_2);
        return (*(BGSImpactManager**)&BGSImpactManager_pInstance)->CleanCollisionSoundHistory(appTimer);
    }
    return ret;  // src: GUESS (low)
}

// sub_140659620  name: Main::OnIdle_MemoryCleanup  // src: LE_MAP (?OnIdle_MemoryCleanup@Main@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 3.7 above the next one)
// Periodic 7-step maintenance / garbage-collection tick dispatcher (sub_140659620).
void Main::OnIdle_MemoryCleanup() {
    SKD_FN(140659620);
    if (PlayerCharacter_PositionPlayerExterior_guard > boot_tls2a08) {
        crt_Init_thread_header(&PlayerCharacter_PositionPlayerExterior_guard);
        if (PlayerCharacter_PositionPlayerExterior_guard == -1) {
            structStaticInitGuard initGuard{&PlayerCharacter_PositionPlayerExterior_guard};  // src: GUESS (medium) (one-time init guard)
            MemoryLevelManager_ctor(reinterpret_cast<int*>(PlayerCharacter_PositionPlayerExterior_static_data));
            crt_atexit(dtor_14173e920);
            initGuard.guard = nullptr;
            crt_Init_thread_footer(&PlayerCharacter_PositionPlayerExterior_guard);
        }
    }
    MemoryLevelManager_CheckMemoryLevel(PlayerCharacter_PositionPlayerExterior_static_data);

    // Step selector: DAT_1432307d8 holds the tick phase, advanced mod 7 at the end.
    switch (g_Main_OnIdle_MemoryCleanup_index) {
    case 0:
        BSScaleformFileOpener_FlushReleases(0);
        break;
    case 1: {
        {
            AlignedScopeObj scope1;  // src: GUESS (medium) (scoped aligned helper)
            char* mgr = static_cast<char*>(MemoryManager_func_0b9b0());  // src: GUESS (medium) (MemoryManager singleton)
            sub_140cdd4d0(mgr, reinterpret_cast<char*>(&scope1));
            CallVfunc10(BSResource_EntryDB_LipSynchAnim_pInstance);
            CallVfunc10(BSResource_EntryDB_BGSBtoDB_DB_pInstance);
            CallVfunc10(BSResource_EntryDB_BGSBttDB_DB_pInstance);
            CallVfunc10(BSResource_EntryDB_BGSBtrDB_DB_pInstance);
        }
        CallVfunc10(g_pBSResource_EntryDB);
        break;
    }
    case 2: {
        AlignedScopeObj scope2;  // src: GUESS (medium) (scoped aligned helper)
        char* mgr = static_cast<char*>(MemoryManager_func_0b9b0());  // src: GUESS (medium) (MemoryManager singleton)
        sub_140cdd4d0(mgr, reinterpret_cast<char*>(&scope2));
        BSFaceGenManager_ClearModelCache(BSFaceGenManager_pInstance);
        BSFaceGenDB_FlushReleases(0);
        ModelLoader_ClearUnusedModels(ModelLoader_pInstance, 0, nullptr, nullptr);

        Struct_140659620_qbase* qbase = (Struct_140659620_qbase*)(BSResource_EntryDB_BSModelDB_D_pInstance + 0xD0);  // src: GUESS (low) (work queue base)
        uintptr_t pass = 2;  // src: GUESS (low) (drain pass counter)
        do {
            _m_prefetchw(&qbase->activeQueueIndex);
            unsigned int idx;  // src: GUESS (low) (queue slot index, 0 or 1)
            do {
                idx = *(volatile unsigned int*)&qbase->activeQueueIndex;
            } while (static_cast<long>(idx) != _InterlockedCompareExchange(
                                                   reinterpret_cast<volatile long*>((char*)&qbase->activeQueueIndex),
                                                   (idx - 1) & 1,
                                                   idx));

            u32* node = nullptr;  // src: GUESS (medium) (popped queue entry)
            uintptr_t slotOff = static_cast<uintptr_t>(idx) * 0x18;  // src: GUESS (low) (per-slot stride)
            Struct_140659620_headPtr* headPtr = (Struct_140659620_headPtr*)((char*)((Struct_140659620_qbase_2*)qbase)->queueHead + slotOff);  // src: GUESS (low) (list head)
            volatile long* lockPtr = reinterpret_cast<volatile long*>((char*)((Struct_140659620_qbase_2*)qbase)->queueLock + slotOff);  // src: GUESS (low) (spin lock)

            for (;;) {
                if (_InterlockedCompareExchange(lockPtr, 1, 0) != 0) {
                    do {
                        Sleep(0);
                    } while (_InterlockedCompareExchange(lockPtr, 1, 0) != 0);
                }
                _mm_mfence();
                Struct_140659620_cur* cur = headPtr->head;  // src: GUESS (low) (current list node)
                bool popped;  // src: GUESS (medium) (whether a node was popped)
                if (cur) {
                    node = reinterpret_cast<u32*>(cur);
                    headPtr->head = cur->next;
                    cur->next = nullptr;
                    popped = true;
                    if (!headPtr->head) {
                        *reinterpret_cast<char***>((char*)((Struct_140659620_qbase_2*)qbase)->queueTail + slotOff) = (char**)headPtr;
                    }
                } else {
                    popped = false;
                }
                *lockPtr = 0;
                _mm_mfence();
                if (!popped) {
                    break;
                }
                BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry((char*)qbase, node, idx);
            }
            --pass;
        } while (pass);
        break;
    }
    case 3:
        BSTextureDB_PurgeUnusedTextures(nullptr);
        break;
    case 4: {
        AlignedScopeObj scope4;  // src: GUESS (medium) (scoped aligned helper)
        char* mgr = static_cast<char*>(MemoryManager_func_0b9b0());  // src: GUESS (medium) (MemoryManager singleton)
        sub_140cdd4d0(mgr, reinterpret_cast<char*>(&scope4));
        GarbageCollector_FlushGarbage((*(char**)&g_pGarbageCollector));
        break;
    }
    case 5:
        FlushDeferredReleaseQueue(0);
        break;
    case 6:
        sub_140bc5540(nullptr);
        break;
    default:
        break;
    }

    g_Main_OnIdle_MemoryCleanup_index = (g_Main_OnIdle_MemoryCleanup_index + 1) % 7u;
}

// sub_1406599a0  name: Main::OnIdle_AI  // src: LE_MAP (?OnIdle_AI@Main@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406599a0: guarded subsystem teardown (conditional release chain, tail-call to sub_14077e050)
void Main::OnIdle_AI() {
    SKD_FN(1406599a0);
    Main* owner /* src: GUESS (low) */ = this;
    if (!(*(char*)&Main_bInMenuMode) && !owner->freezeTime) {
        TESWorldSpace* worldSpaceNow = (TESWorldSpace*)(*(long long*)&g_tes->worldSpace);  // src: GUESS (low)
        if (worldSpaceNow) {
            TESObjectCELL* skyCell = worldSpaceNow->GetSkyCell();  // src: GUESS (medium)
            if (skyCell)
                skyCell->CheckSkyCellActorsProcessLevel();
        }
        (*(ProcessLists**)&ProcessLists_pInstance)->ChangeProcessLevelTempList();
        ProcessLists_UpdateFollowerTempList((*(ProcessLists**)&ProcessLists_pInstance));
        ProcessLists_ProcessInitPackageLocationsQueue_7d7b0((*(ProcessLists**)&ProcessLists_pInstance));
        Actor_PruneInvalidHandles((*(ProcessLists**)&ProcessLists_pInstance));
        ProcessLists_ProcessInitPackageLocationsQueue_7e050((*(ProcessLists**)&ProcessLists_pInstance));
    }
}

// sub_140659ad0  name: Main::OnIdle_MultiBoundCulling  // src: FO4_PDB (order: between 140658870 and 14065bfd0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 194, here 257)
// Sets TLS tag 0x20 for the scope, runs scene/graph setup calls, and toggles DAT_14332e470 around the final call.
void Main::OnIdle_MultiBoundCulling() {
    SKD_FN(140659ad0);
    TagScope_140659ad0 tag(0x20);  // src: GUESS (medium) (RAII restore of TLS tag on scope exit)
    // camera pointer from the BSSceneGraph global (offset 0x128)
    NiCamera* camera = (*(SceneGraph**)&Main_spWorldRoot)->camera;  // src: GUESS (medium)
    TES_ResetAllMultiBoundNodes((*(char**)&g_tes), *(char**)(*(char**)&g_pBSCullingProcess), true, true);
    ShadowSceneNode_UpdateOcclusionPlaneVisibility((ShadowSceneNode*)(*(char**)&g_pMainShadowSceneNode), camera);
    // store camera into the culling process at +0x18 and refresh its frustum from camera +0x150
    *(char**)(*(char**)(*(char**)&g_pBSCullingProcess) + 0x18) = (char*)camera;
    ((NiCullingProcess*)*(char**)(*(char**)&g_pBSCullingProcess))->SetFrustum(&camera->viewFrustum);
    (*(BSGeometryListCullingProcess**)&g_pVirtualReleaseObj)->camera = camera;
    NiCullingProcess_SetFrustum((NiCullingProcess*)(*(BSGeometryListCullingProcess**)&g_pVirtualReleaseObj), &camera->viewFrustum);
    // flag is held only across the final call
    BSCompoundFrustum_bAllocateFromCache = 1;
    TES_UpdateMultiBoundVisibility((TES*)(*(char**)&g_tes), *(char**)(*(char**)&g_pBSCullingProcess));
    BSCompoundFrustum_bAllocateFromCache = 0;
}

// sub_140659be0  name: Main::OnIdle_ScaleLOD  // src: FO4_PDB (order: between 140658870 and 14065bfd0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 284, here 281)
// sub_140659be0: selects three float constants into DAT_1420d6630/34/38 based on global state.
// static
void Main::OnIdle_ScaleLOD() {
    SKD_FN(140659be0);
    // Global flag set: use the first constant set.
    if (Main_iSceneIsComplex) {
        g_Main_float = fLODFadeOutObjectMultComplex_LOD;
        g_Main_float_3 = fLODFadeOutActorMultComplex_LOD;
        g_Main_float_2 = fLODFadeOutItemMultComplex_LOD;
        return;
    }
    // String-keyed check selects the second constant set.
    if (TES_GetWorldSpace((TES*)(*(char**)&g_tes))) {
        TESWorldSpace* buffer = TES_GetWorldSpace((TES*)(*(char**)&g_tes));  // src: GUESS (low)
        if (buffer->GetParentWorld(1)) {
            g_Main_float = fLODFadeOutObjectMultCity_LOD;
            g_Main_float_3 = fLODFadeOutActorMultCity_LOD;
            g_Main_float_2 = fLODFadeOutItemMultCity_LOD;
            return;
        }
    }
    // Player's parent cell flag byte selects the third constant set.
    TESObjectCELL* cell;  // src: GUESS (medium) parentCell of the player, used as a flag byte holder
    if ((g_pPlayer) && (cell = g_pPlayer->parentCell) != 0 && (*(char*)&cell->cellFlags & 1) != 0) {
        g_Main_float = fLODFadeOutObjectMultInterior_LOD;
        g_Main_float_3 = fLODFadeOutActorMultInterior_LOD;
        g_Main_float_2 = fLODFadeOutItemMultInterior_LOD;
        return;
    }
    // No set matched: fall back to identity constants.
    g_Main_float = 1.0f;
    g_Main_float_2 = 1.0f;
    g_Main_float_3 = 1.0f;
}

// sub_140659d10  name: Main::OnIdle_UpdateTimer  // src: FO4_PDB (order: between 140658870 and 14065bfd0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 211, here 217)
// Frame/timer update: derives a float from a tick delta and stores global state, then dispatches to sub_14104ab70.
void Main::OnIdle_UpdateTimer() {
    SKD_FN(140659d10);
    unsigned int tickBase = 0;  // src: GUESS (low)
    g_Main_OnIdle_UpdateTimer_flag = bChangeTimeMultSlowly_General;
    if (bCompensateUnstableFrameTime_Display)
        tickBase = iUnstableFrameTimeHistorySize_Display;
    sub_140ce3b10(g_appTimer, tickBase);
    if (!(*(unsigned char*)&Main_bInMenuMode))
        BSTimer_UpdateGlobalTimeMultiplier();
    long long now = BSTimer_GetHighPrecisionTime(g_appTimer);  // src: GUESS (medium)
    double elapsed = now - g_Main_qword;  // src: GUESS (medium)
    double interval = g_fTimerTicksPerMs;  // src: GUESS (medium)
    long long quotient = elapsed / interval;  // src: GUESS (medium)
    FrameTimer_Update(g_appTimer, quotient);
    g_Main_OnIdle_UpdateTimer_float = fHavokTauRatio;
    bool isMode4 = ((Struct_140659d10_DAT_1431a5720*)VATS_pInstance)->mode == 4;  // src: GUESS (low)
    bool hasFlag = (*(unsigned int*)&Main_iSceneIsComplex) != 0;  // src: GUESS (low)
    UpdateSimulationTimeStep(appTimer_2, hasFlag, isMode4);
    if ((*(unsigned char*)&Main_bInMenuMode))
        Main_fFrameAnimTime = 0.0f;
    else
        Main_fFrameAnimTime = appTimer_2;
}

// sub_14065a250  name: Main::OnIdle_UpdateImageSpace  // src: FO4_PDB (order: between 140659d10 and 14065a5d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 544, here 359)
// sub_14065a250: under a global lock, walks a refcounted intrusive list at DAT_1432303b8+0x108, unlinking/releasing entries, then unlocks.
void Main::OnIdle_UpdateImageSpace(char applyDelta /* src: GUESS (medium) */) {
    SKD_FN(14065a250);
    void* ctx /* src: GUESS (low) */ = (void*)this;
    char flag = applyDelta;  // src: GUESS (medium)
    ImageSpaceModifierInstanceForm_UpdateCrossFade(ctx, applyDelta);  // UpdateActiveModifiers
    ImageSpaceManager_ResetToBaseData_eec10(ImageSpaceManager_pInstance);  // BSGraphics_ApplyResourceWithFallback
    if (flag)
        g_Main_OnIdle_float = g_Main_OnIdle_float + appTimer_2;
    // list head node lives at DAT_1432303b8 + 0x108
    volatile long** node = (volatile long**)&g_tes->activeImageSpaceModifiers.item;  // src: GUESS (medium)
    if (node) {
        do {
            NiRefObject* entry = (NiRefObject*)*node;  // src: GUESS (medium)
            if (entry) {
                if ((*(unsigned char (**)(volatile long*))(*(char**)entry + 0x128))((volatile long*)entry)) {
                    // hold a reference while the entry is unlinked
                    _InterlockedIncrement((volatile long*)&entry->_refCount);
                    volatile long** next = (volatile long**)node[1];  // src: GUESS (medium)
                    if (next || *node) {
                        volatile long** cur = node;  // src: GUESS (medium)
                        volatile long** prev = node;  // src: GUESS (medium)
                        while (*cur != (volatile long*)entry) {
                            prev = cur;
                            cur = (volatile long**)cur[1];
                            if (!cur)
                                goto LABEL_20;
                        }
                        if (cur == node) {
                            if (next) {
                                node[1] = next[1];
                                NiPointer_ImageSpaceModifierInstance_assign(node, next);
                                next[1] = 0;
                                cur = next;
                                goto LABEL_19;
                            }
                            volatile long* head = *node;  // src: GUESS (medium)
                            if (head) {
                                *node = nullptr;
                                if (_InterlockedExchangeAdd(head + 2, -1) == 1)
                                    (*(void (**)(volatile long*, volatile long**))(*(char**)head + 8))(head, prev);
                            }
                        } else {
                            prev[1] = cur[1];
                            cur[1] = nullptr;
                        LABEL_19:
                            BSSimpleList_delete_a5460(cur, 1);  // BSSimpleListNode dtor, flags=1
                        }
                    }
                LABEL_20:
                    // drop the reference taken above; free on last release
                    if (_InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                        entry->DeleteThis();
                    continue;
                }
                if (TESImageSpaceModifier_bEnable)
                    (*(void (**)(volatile long*))(*(char**)entry + 0x130))((volatile long*)entry);
            }
            node = (volatile long**)node[1];
        } while (node);
    }
    return ImageSpaceManager_FinishApplyModifiers(ImageSpaceManager_pInstance);
}

// sub_14065a3c0  name: Main::OnIdle_PostThreadsProcess  // src: FO4_PDB (order: between 140659d10 and 14065a5d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 47, here 49)
// sub_14065a3c0: calls sub_140346090, passes DAT_143242650 to sub_140667100/270/1406670a0.
// static
void Main::OnIdle_PostThreadsProcess() {
    SKD_FN(14065a3c0);
    Script_RunDelayedScriptActionsOnReferences();
    sub_140667100(TaskQueueInterface_pInstance);
    sub_140667270(TaskQueueInterface_pInstance);
    SemaphoreHolder_Release(TaskQueueInterface_pInstance);
}

// sub_14065a5d0  name: Main::OnIdle_UpdateHighActorsArraySorted  // src: FO4_PDB (order: between 140658870 and 14065bfd0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 313, here 365)
// Populates and quicksorts global array DAT_1432307a0 by float key
void Main::OnIdle_UpdateHighActorsArraySorted(float distance /* src: GUESS (medium) */) {
    SKD_FN(14065a5d0);
    TagScope_14065a5d0 scope(0x68);  // src: GUESS (low) (RAII tag save/restore)
    uint32_t i = 0;  // src: GUESS (medium) (partition left index)
    if (g_Main_DrawWorld_Init_BSTArrayHeapAllocator) {
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&g_Main_DrawWorld_Init_BSTArrayHeapAllocator);
        g_Main_DrawWorld_Init_BSTArrayBase = 0;
    }
    // the key is compared as squared distance unless it equals the constant
    if (distance != kFloat_Max) {
        distance = distance * distance;
    }
    float* pDist = &distance;  // src: GUESS (low) (pointer passed to the collector)
    PreloadCellAtLocation(&(*(ProcessLists**)&ProcessLists_pInstance)->highActorHandles, &pDist);
    uint32_t count = g_Main_DrawWorld_Init_BSTArrayBase;  // src: GUESS (medium) (element count)
    if (count > 1) {
        uint32_t last = count - 1;  // src: GUESS (medium) (last valid index)
        if (last != 0) {
            uint32_t j = last;  // src: GUESS (medium) (partition right index)
            uint64_t* arr = (uint64_t*)g_Main_DrawWorld_Init_BSTArrayHeapAllocator;  // src: GUESS (medium) (key/index entries)
            float* pivotPtr = (float*)arr;  // src: GUESS (low) (pivot key location)
            for (;;) {
                float pivot = *pivotPtr;  // src: GUESS (medium) (partition pivot key)
                while (pivot < *(float*)&arr[j]) {
                    --j;
                    if (i >= j)
                        goto partition_done;
                }
                while (pivot >= *(float*)&arr[i]) {
                    ++i;
                    if (i >= j)
                        goto partition_done;
                }
                uint64_t tmp = arr[i];  // src: GUESS (low) (swap temp)
                arr[i] = arr[j];
                arr[j] = tmp;
                arr = (uint64_t*)g_Main_DrawWorld_Init_BSTArrayHeapAllocator;
            }
        partition_done:
            uint64_t tmp = arr[0];  // src: GUESS (low) (swap temp)
            arr[0] = arr[j];
            arr[j] = tmp;
            char cmpDummy;  // src: GUESS (low) (comparator context for the recursive sort)
            if (j != 0) {
                QuickSortFloatKeyPairs(&g_Main_DrawWorld_Init_BSTArrayHeapAllocator, &cmpDummy, 0, j - 1);
            }
            if (j < g_Main_DrawWorld_Init_BSTArrayBase - 1) {
                QuickSortFloatKeyPairs(&g_Main_DrawWorld_Init_BSTArrayHeapAllocator, &cmpDummy, j + 1, last);
            }
        }
    }
}

// sub_14065b380  name: Main::ChangeSignedInPlayer  // src: FO4_PDB (?ChangeSignedInPlayer@Main@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 5.1)
// Builds a path string from globals, dispatches a vtable chain on a fresh object while the module-TLS tag word is set to 0x66.
long long Main::ChangeSignedInPlayer() {
    SKD_FN(14065b380);
    char Destination[272];
    strcpy_s(Destination, 0x104u, BSUtilities_pPersonalPath);
    strcat_s(Destination, 0x104u, sLocalSavePath_General);
    CreateDirectorySafe(Destination, 0);
    strcat_s(Destination, 0x104u, pAppPrefININame);
    INISettingCollection* iniCollection = SettingT_INIPrefSettingCollection_InitCollection();  // src: GUESS (medium) (singleton returned by getter)
    unsigned* tagWord = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + g_tls_index * 8) + 0x768);  // src: GUESS (medium) (TLS slot tag word)
    TagScope_14065b380 tag(tagWord);
    if (Destination != iniCollection->subKey)
        strcpy_s(iniCollection->subKey, 0x104u, Destination);
    long long status = ((long long (*)(void*, unsigned))(*(INISettingCollection_vtbl**)(iniCollection))->OpenHandle)(iniCollection, 0);  // src: GUESS (low) (OpenHandle-style result)
    if ((char)status) {
        iniCollection->ReadAllSettings();
        status = ((long long (*)(void*))(*(INISettingCollection_vtbl**)(iniCollection))->CloseHandle)(iniCollection);
    }
    return status;  // src: GUESS (low)
}

// sub_14065b6a0  name: Main::CheckForExit  // src: LE_MAP (?CheckForExit@Main@@SA_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14065b6a0: returns whether the byte at +0x11d of the singleton returned by
// sub_141598ef0 is set.
// static
bool Main::CheckForExit() {
    SKD_FN(14065b6a0);
    // +0x11d lies inside unk060 (no named member), so the access stays a raw byte offset.
    BSWin32SystemUtility* singleton = BSWin32SystemUtility_func();  // src: GUESS (medium)
    return *((char*)((Struct_14065b6a0_singleton*)singleton)->isExitRequested) != 0;
}

// sub_14065b6c0  name: Main::PerformGameReset  // src: FO4_PDB (order: between 140658870 and 14065bfd0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1756, here 2213)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14065b6c0: resets game world state, actors, AI, Havok, audio, and UI managers
void Main::PerformGameReset() {
    SKD_FN(14065b6c0);
    DetectSignOut signOut;

    char saved14 = this->onIdle;
    this->onIdle = 0;

    TES_ShowLoadingMenu(1, 0, 0, 1);
    PostUIMessage(&(*(InterfaceStrings**)&g_pInterfaceStrings)->loadWaitSpinner, 0, 1);

    if (this->fullReset) {
        PlayerCharacter* p = g_pPlayer;
        if (p && p->parentCell) {
            BGSSaveLoadManager_Autosave(pSaveLoadManager);
        }
        pIOManager->LoadQueuedPriority(5);
    }

    LockpickingMenu_ReleaseNodes();
    TES::CancelMasterFileLoads();
    SkyrimVM_StartSaveLoad(GameVM_pInstance);
    TESAudio_StopPlayerHeartbeatSound();
    sub_140757410();

    BGSSaveLoadGame* sky = (BGSSaveLoadGame*)pSaveLoadGame;
    bool wasNotSet = (*(unsigned char*)&sky->globalFlags & 1) == 0;
    sky->globalFlags |= 1u;

    BSAudioManager_KillAll((char*)BSAudioManager_GetSingleton_ca610(), 0, 0x3e8);
    BSPathManager_CancelCurrentPathsAndPause((unsigned __int64*)BSPathManager_GetSingleton());

    TESObjectREFR* player = g_pPlayer;
    long long* playerCellLink = (long long*)player->parentCell;
    if (playerCellLink) {
        TESObjectCELL_RemoveReference_bfe20(playerCellLink, player);
    }

    ClearCellRef((char*)g_pPlayer, 1);
    ClearCellRef((char*)g_pPlayer, 0);

    g_tes->ClearAllCells(0, 0);
    (*(ProcessLists**)&ProcessLists_pInstance)->ChangeProcessLevelTempList();

    g_tes->currentGridX = 0x7fffffff;
    g_tes->currentGridY = 0x7fffffff;

    {
        TagScope_14065b6c0 tag(0x4f);
        NavMeshObstacleManager_ClearAllObstacles((*(char**)&NavMeshObstacleManager_pInstance));
    }

    GarbageCollector_ClearAll((*(long long*)&g_pGarbageCollector), 0);
    FlushDeferredReleaseQueue(0);
    PlayerCharacter_Show1stPerson(g_pPlayer, 1);

    {
        PlayerCharacter* p = g_pPlayer;  // src: GUESS (confidence: medium) (read off the code: member PlayerCharacter*)
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        bool locked;
        if (p->referenceLock.owningThread == tid) {
            _InterlockedIncrement((volatile long*)&p->referenceLock.lockCount);
            locked = true;
        } else {
            locked = (_InterlockedCompareExchange((volatile long*)&p->referenceLock.lockCount, 1, 0) == 0);
            if (locked) {
                p->referenceLock.owningThread = tid;
                _mm_sfence();
            }
        }
        if (locked) {
            ((void (*)(char*, void*, void*))(*(PlayerCharacter_vtbl**)p)->Set3D)((char*)p, 0, 0);
            _mm_lfence();
            if (p->referenceLock.owningThread == GetCurrentThreadId()) {
                if (p->referenceLock.lockCount == 1) {
                    p->referenceLock.owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p->referenceLock.lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p->referenceLock.lockCount);
                }
            }
        }
    }

    CharacterProgression_InitializeData((long long*)g_pPlayer->skills);

    if (!this->fullReset) {
        BGSSaveLoadGame_RevertAllChanges(pSaveLoadGame);
        (*(ProcessLists**)&ProcessLists_pInstance)->ChangeProcessLevelTempList();
        ((void (*)(void* a1))ProcessLists_ProcessInitPackageLocationsQueue_7d7b0)((*(ProcessLists**)&ProcessLists_pInstance));
        TESDataHandler_UpdateAutoCalcNPCs(g_pTESDataHandler);
    }

    TES_CleanupTemporaryParticleCache(g_tes);
    if (BGSTerrainManager_pActiveManager) {
        BGSTerrainManager_UnloadAll(BGSTerrainManager_pActiveManager, true, 0);
    }
    g_tes->PurgeBufferedCells();

    if (wasNotSet) {
        pSaveLoadGame->globalFlags &= ~1u;
    } else {
        pSaveLoadGame->globalFlags |= 1u;
    }

    Main* mainAppRef = appMain;
    *(char*)&mainAppRef->resetGame = 0;
    *(char*)&mainAppRef->reloadContent = 0;
    *(char*)&appMain->onIdle = saved14;

    SkyrimVM_EndSaveLoad(GameVM_pInstance);
    TES_ResumeMasterFileLoads();

    if (this->fullReset) {
        MistMenu_Open();
        sub_1401e6d60();
        TESForm::InitializeFormDataStructures();
        TaskQueueInterface_RunQueuedTasks((__int64*)(*(char**)&TaskQueueInterface_pInstance));
        pSaveLoadGame->globalFlags |= 1u;

        Struct_14067d590* mgr = (Struct_14067d590*)VATS_pInstance;
        ReleaseRef1024((char**)&mgr->attacker);
        ReleaseRef1024((char**)&mgr->unkB0);
        ReleaseRef1024((char**)&mgr->target);

        for (unsigned int i = 0; i < g_BSCullingProcess_GatherRenderableRoots_index; ++i) {
            BSCullingProcess_Reset((*(char***)&g_pBSCullingProcess)[i]);
        }
        BSCullingProcess_Reset((*(char**)&g_pBSGeometryListCullingProcess));
        sub_1411b4780((*(char**)&g_pBSMusicManager));

        BSAudioManager_KillAll((char*)BSAudioManager_GetSingleton_ca610(), 1, 0x1388);
        bool b = BSAudioManager_TestFlagsBit3((char*)BSAudioManager_GetSingleton_ca610());
        BSAudioManager_SetCacheEnabled((char*)BSAudioManager_GetSingleton_ca610(), false);
        BSAudioManager_SetCacheEnabled((char*)BSAudioManager_GetSingleton_ca610(), b);

        TESAudio_KillSDM();
        TESDataHandler_ClearData((longlong)g_pTESDataHandler);
        ((void* (*)())EffectSettingCollection_DestroyEffectSettings)();

        if (GameVM_pInstance) {
            ((PolymorphicObject*)GameVM_pInstance)->DeletingDtor(0);
            GameVM_pInstance = 0;
        }
        TESDataHandler_CloseAllTES(g_pTESDataHandler, 1);

        if (Calendar_pInstance) {
            Calendar_dtor(Calendar_pInstance);
            Calendar_pInstance = 0;
        }

        TESWaterSystem_Disable((*(char**)&TESWaterSystem_pInstance), 1, 1);
        MovementNavmeshBoundsManager_RemoveAllPendingOperations(MovementNavmeshBoundsManager_pInstance);
        NiNode_DetachAllChildren(NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance);
        sub_1401a9770();

        g_BGSDistantObjectBlock_ptr = 0;
        g_BGSDistantObjectBlock_ptr_2 = 0;
        g_BGSDistantObjectBlock_ptr_3 = 0;
        g_BGSDistantObjectBlock_ptr_4 = 0;

        BSGraphics_InitializeGlobalTables();
        sub_140757420();
        BGSLocalizedStrings_KillSDM();

        char dummy;
        sub_140ecf2c0(&dummy);
        EmptyFunction_07f30();
        TESDataHandler_BuildFileList_5de40();

        if (!GameVM_pInstance) {
            GameVM_pInstance = BSTSingletonSDMOpStaticBuffer_GameVM_QBuffer_cBuffer.Construct();
        }

        sub_140a03bd0();
        sub_14020dce0();
        ReturnZero_c1040();
        ActorValue_RegisterActorValues((*(void**)&g_ActorValueList_ctor_pTable));
        BGSSaveLoadManager_LoadSaveFiles(pSaveLoadManager);
        Main_CreatePlayerCharacter();
        TESDataHandler_CompileFiles((longlong)g_pTESDataHandler, 0);
        InstalledContent_Init(g_pInstalledContent);
        Main_InitTES();

        BSTEventSource_PositionPlayerEvent_RegisterSink((char*)((Struct_14065b6c0_DAT_143230778*)g_pPlayer)->unk390, g_MovementAvoidBoxEventAdapter);
        BSTEventSource_PositionPlayerEvent_RegisterSink((char*)((Struct_14065b6c0_DAT_143230778*)g_pPlayer)->unk390, (void*)(*(long long*)&g_pGarbageCollector));
        BSTEventSource_PositionPlayerEvent_RegisterSink((char*)((Struct_14065b6c0_DAT_143230778*)g_pPlayer)->unk390, appMain);
        BSTEventSource_PositionPlayerEvent_RegisterSink((char*)((Struct_14065b6c0_DAT_143230778*)g_pPlayer)->unk390, MenuTopicManager_pInstance ? ((char*)&MenuTopicManager_pInstance->unk08) : 0);
        BSTEventSource_PositionPlayerEvent_RegisterSink((char*)((Struct_14065b6c0_DAT_143230778*)g_pPlayer)->unk390, g_tes ? ((char*)((Struct_14065b6c0_DAT_1432303b8*)g_tes)->positionPlayerSink) : 0);
        BSTEventSource_PositionPlayerEvent_RegisterSink((char*)((Struct_14065b6c0_DAT_143230778*)g_pPlayer)->unk390, g_PathManagerPositionPlayerAdapter);
        BSTEventSource_PositionPlayerEvent_RegisterSink((char*)((Struct_14065b6c0_DAT_143230778*)g_pPlayer)->unk390, g_CharacterCollisionMessagePlayerAdapter);
        BSTEventSource_PositionPlayerEvent_RegisterSink((char*)((Struct_14065b6c0_DAT_143230778*)g_pPlayer)->unk390, g_PlayerSleepWaitMovementControllerAdapter_5);
        BSTEventSource_PositionPlayerEvent_RegisterSink((char*)((Struct_14065b6c0_DAT_143230778*)g_pPlayer)->unk390, GameVM_pInstance ? (GameVM_pInstance + 0x1a0) : 0);

        void* arg = 0;
        NiNode* worldRootNode = (NiNode*)(*(SceneGraph**)&Main_spWorldRoot);
        if (worldRootNode->children.freeIdx > 0) {
            arg = *(void**)worldRootNode->children.data;
        }
        PlayerCamera_pInstance->SetCameraRoot((NiNode*)arg);

        g_pPlayer->RefreshInventoryScripts(0, 0, 0);

        if (wasNotSet) {
            pSaveLoadGame->globalFlags &= ~1u;
        } else {
            pSaveLoadGame->globalFlags |= 1u;
        }

        MistMenu_Show(1);
        *(unsigned short*)&this->resetGame = 0;
    }

    MainMenu_OpenMainMenu(signOut.flag);
    PostUIMessage(&(*(InterfaceStrings**)&g_pInterfaceStrings)->loadWaitSpinner, 0, 2);
    TES_ShowLoadingMenu(0, 0, 0, 1);
    ProcessListJobs_Clear();
    JobListManager_WaitForAllJobLists();

    if (BGSTerrainManager_pActiveManager) {
        BGSTerrainManager_UnloadAll(BGSTerrainManager_pActiveManager, true, 1);
    }

    Sky::GetInstance()->ResetWeather();
    TES_UnloadAddonNodes(g_tes);
    TES_UnloadDefaultModels(g_tes);
    TES_UnPreloadForms(g_tes);
    TESQuest::DestroyAliasTestCharacter();
    EmptyFunction_6f690();

    if (g_tes) {
        g_tes->PurgeBufferedCells();
    }

    BSPathManager_Resume((char**)BSPathManager_GetSingleton());
    Main_bDoneNewOrLoad = 0;
    sub_140626e00(pSaveLoadManager);
}

// sub_14065bf70  name: Main::HandlePlayerWaitSleep  // src: FO4_PDB (order: between 14065b6c0 and 14065bfd0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 81, here 78)
// sub_14065bf70: calls three helpers on globals, then tail-calls sub_1405d9520(global, float).
void Main::HandlePlayerWaitSleep(float delta /* src: GUESS (medium) */) {
    SKD_FN(14065bf70);
    // First parameter is never read; the float is forwarded to each helper.
    // Known callees: sub_1407e38a0 (ProcessPendingDeletions), sub_1407ed3b0 (Hazard::UpdateHandles),
    // sub_1407f7db0 (Projectile::SetFloatValue), sub_1405d9520 (NonActorMagicCaster::Update).
    Explosion_Manager_Update((*(void**)&Explosion_Manager_pInstance), delta);
    Hazard_Manager_Update((*(void**)&Hazard_Manager_pInstance), delta);
    Projectile_Manager_Update_f7db0(Projectile_Manager_pInstance, delta);
    return NonActorMagicCaster_Manager_Update((*(void**)&NonActorMagicCaster_Manager_pInstance), delta);
}

// sub_14065bfd0  name: Main::ForceFileCacheCallback  // src: FO4_PDB (Main::ForceFileCacheCallback, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.849), agrees with candidate rank 1)
// Conditionally calls sub_140cca610 and tail-calls sub_140ccb540(result, 0, 1000) when the flag byte is nonzero.
// Known names (comment only): sub_140cca610 = BSAudioManager::GetSingleton, sub_140ccb540 = BSAudioManager::KillAll
// static
void Main::ForceFileCacheCallback(char killAudio /* src: GUESS (medium) */) {
    SKD_FN(14065bfd0);
    if (killAudio) {
        // BSAudioManager singleton
        BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
        audioManager->KillAll(0, 0x3E8);  // 0x3E8 = 1000, KillAll timeout
    }
}

// sub_14065c000  name: Main::DoBeforeNewOrLoad  // src: LE_MAP (?DoBeforeNewOrLoad@Main@@SAXXZ, matched by call graph: the one unmatched caller of a matched callee)
// Runs once, before the first new game or loaded save: makes sure the sky and its models are there, settles the actors and
// scripts, writes a save that is still waiting, and prepares the player.
// static
void Main::DoBeforeNewOrLoad() {
    SKD_FN(14065c000);
    if ((*(bool*)&Main_bDoneNewOrLoad))
        return;
    (*(bool*)&Main_bDoneNewOrLoad) = true;

    if (!Main_pSky || !Main_pSky->root) {
        TES_PreloadAddonNodes(g_tes);
        TES_LoadEffectModels(g_tes);
        Main_InitSky();
    }
    (*(ProcessLists**)&ProcessLists_pInstance)->ChangeProcessLevelTempList();
    ProcessLists_ProcessInitPackageLocationsQueue_7d7b0((*(ProcessLists**)&ProcessLists_pInstance));
    SkyrimVM_ClearAllCallbacks_ObjectBindPolicy((*(SkyrimVM**)&GameVM_pInstance));

    if ((*(BGSSaveLoadManager**)&pSaveLoadManager) && BGSSaveLoadManager_TestSize((*(BGSSaveLoadManager**)&pSaveLoadManager))) {
        SaveRequest request = {-1, 0};
        (*(BGSSaveLoadManager**)&pSaveLoadManager)->WriteSaveFile((int*)&request);
        sub_140623910((*(BGSSaveLoadManager**)&pSaveLoadManager));
    }

    g_pPlayer->DispelPermanentMagic(false, true, false, false);
    g_pPlayer->ApplyPerksFromBase();
    LockpickingMenu_QueueLockpickMeshes();
}

// sub_14065c560  name: Main::CreateMenuRootNode  // src: FO4_PDB (?CreateMenuRootNode@Main@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 7.0)
// Lazy-init a 0x150-byte object, fetch its "Menu" sub-object, and swap the refcounted global at DAT_143230748.
// static
SceneGraph* Main::CreateMenuRootNode() {
    SKD_FN(14065c560);
    SceneGraph* menu;  // src: GUESS (medium) (menu sub-object pointer, kept as integer for return) [retyped menu -> SceneGraph: GUESS (confidence: low), read off the code]
    volatile Struct_14065c560_prevMenu* prevMenu;  // src: GUESS (medium) (previous value of the global)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    menu = (SceneGraph*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x150, 0, 0);  // src: GUESS (low)
    if (menu) {
        menu = menu->Construct("Menu", true, 0);  // src: GUESS (low)
    }
    prevMenu = (Struct_14065c560_prevMenu*)g_pSceneGraph;
    if ((long long)prevMenu != (long long)menu) {
        // Take a reference on the new object before publishing it to the global.
        if (menu)
            _InterlockedIncrement((volatile long*)&menu->_refCount);
        g_pSceneGraph = menu;
        // Drop the global's reference on the old object; destroy it when the count hits zero.
        if (prevMenu) {
            menu = (SceneGraph*)(unsigned long long)(unsigned int)_InterlockedExchangeAdd((volatile long*)&prevMenu->_refCount, -1);
            if ((unsigned int)menu == 1)
                return (SceneGraph*)(((long long (*)(void*))(*(const NiRefObject_vtbl**)prevMenu)->DeleteThis)((void*)prevMenu));
        }
    }
    return menu;  // src: GUESS (low)
}

// sub_14065c610  name: Main::CreateMenuRootNode3D  // src: LE_MAP (?CreateMenuRootNode3D@Main@@SAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
SceneGraph* Main::CreateMenuRootNode3D() {
    SKD_FN(14065c610);
    SceneGraph* menu3D;  // src: GUESS (medium) 3DMenu object fetched from the singleton
    NiRefObject* oldMenu;  // src: GUESS (medium) previous occupant of the global slot
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    menu3D = (SceneGraph*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x150, 0, 0);  // src: GUESS (low)
    if (menu3D)
        menu3D = menu3D->Construct(str_3DMenu, 0, 0);  // src: GUESS (low)
    oldMenu = (NiRefObject*)Main_sp3DMenuRoot;
    if (Main_sp3DMenuRoot != menu3D) {
        if (menu3D)
            _InterlockedIncrement((volatile long*)&menu3D->_refCount);
        Main_sp3DMenuRoot = menu3D;
        if (oldMenu) {
            long rc;  // src: GUESS (medium) refcount value before decrement; 1 means last reference
            rc = _InterlockedExchangeAdd((volatile long*)&oldMenu->_refCount, -1);
            if (rc == 1)
                oldMenu->DeleteThis();
        }
    }
    return menu3D;  // src: GUESS (low)
}

// sub_14065c6c0  name: Main::AddLoadedComplexSceneObject  // src: FO4_PDB (order: between 14065c310 and 14065c910; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 104, here 106)
// sub_14065c6c0 -- append `obj` to the global BSTArray<NiPointer<T>> {data @DAT_143230788, capacity @DAT_143230790,
// count @DAT_143230798} through the BSTArrayHeapAllocator functor, and AddRef it (refcount dword at +0x28).
// static
void Main::AddLoadedComplexSceneObject(TESObjectREFR* object /* src: GUESS (medium) */) {
    SKD_FN(14065c6c0);
    Functor allocator = {vtbl_1417e16e8, &g_Main_UpdateComplexCount_data};  // src: GUESS (medium)
    unsigned slot;  // src: GUESS (medium) -- index returned by the array grow/append helper
    try {
        slot = BSTArrayBase_AddUninitialized(g_Main_UpdateComplexCount_BSTArrayBase, &allocator, g_Main_AddLoadedComplexSceneObject_int, 8);
    } catch (...) { throw; }
    if (slot != 0xFFFFFFFFu) {
        g_Main_UpdateComplexCount_data[slot] = (long long)object;
        if (object) _InterlockedIncrement((volatile long*)&object->_refCount);  // AddRef
    }
}

// sub_14065c730  name: Main::UpdateComplexCount  // src: FO4_PDB (?UpdateComplexCount@Main@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.9)
// static
long long Main::UpdateComplexCount() {
    SKD_FN(14065c730);
    long long* cursor;  // src: GUESS (medium) (iterator over the array)
    long long arrayEnd;  // src: GUESS (medium) (one-past-end pointer of the array)
    TESObjectREFR* obj;  // src: GUESS (medium) (ref-counted entry under inspection)
    TESObjectCELL* entry;  // src: GUESS (low) (object pointed to by obj+0x60)
    int idx;  // src: GUESS (medium) (index of current entry)
    long long prevObj;  // src: GUESS (low) (entry being released before erase)
    volatile long* releasedRef;  // src: GUESS (low) (refcount block of prevObj)
    Main_iSceneIsComplex = 0;
    cursor = (long long*)(*(void**)&g_Main_UpdateComplexCount_data);
    if (!(*(int*)&g_Main_UpdateComplexCount_BSTArrayBase))
        cursor = 0;
    for (;;) {
        arrayEnd = (*(int*)&g_Main_UpdateComplexCount_BSTArrayBase) ? (long long)(*(void**)&g_Main_UpdateComplexCount_data) + 8LL * (unsigned)(*(int*)&g_Main_UpdateComplexCount_BSTArrayBase) : 0LL;
        if (cursor == (long long*)arrayEnd)
            return arrayEnd;  // src: GUESS (low)
        obj = (TESObjectREFR*)*cursor;
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
        if (obj && obj->Get3D2() && (entry = obj->parentCell) != 0) {
            if (entry->cellState == 7)
                ++Main_iSceneIsComplex;
            ++cursor;
        } else {
            // Entry failed the check: release its ref and compact the array over it.
            idx = ((long long)cursor - (long long)(*(void**)&g_Main_UpdateComplexCount_data)) >> 3;
            if ((*(int*)&g_Main_UpdateComplexCount_BSTArrayBase) != 1) {
                prevObj = *(long long*)&((void**)(*(void**)&g_Main_UpdateComplexCount_data))[(unsigned)idx];
                if (prevObj) {
                    releasedRef = (volatile long*)(prevObj + 0x20);
                    if ((_InterlockedDecrement(releasedRef + 2) & 0x3FF) == 0)
                        ((NiRefObject*)releasedRef)->DeleteThis();
                }
                BSTArrayBase_MoveItems(&(*(int*)&g_Main_UpdateComplexCount_BSTArrayBase), (*(void**)&g_Main_UpdateComplexCount_data), idx, idx + 1, (*(int*)&g_Main_UpdateComplexCount_BSTArrayBase) - idx - 1, 8);
                if (!--(*(int*)&g_Main_UpdateComplexCount_BSTArrayBase)) {
                    cursor = 0;
                    goto LABEL_23;
                }
                goto LABEL_22;
            }
            if (!(*(void**)&g_Main_UpdateComplexCount_data)) {
                cursor = ARRAY_ELEMENT(long long, (*(void**)&g_Main_UpdateComplexCount_data), (unsigned)idx);
                goto LABEL_23;
            }
            if (*(long long*)(*(void**)&g_Main_UpdateComplexCount_data)) {
                NiRefObject* innerRef = (NiRefObject*)(*(long long*)(*(void**)&g_Main_UpdateComplexCount_data) + 0x20LL);  // src: GUESS (low) (embedded refcount block)
                if ((_InterlockedDecrement((volatile long*)&((Struct_14065c730_g_Main_UpdateComplexCount_data*)(*(long long*)(*(void**)&g_Main_UpdateComplexCount_data)))->refCount[0]) & 0x3FF) == 0)
                    innerRef->DeleteThis();
            }
            (*(int*)&g_Main_UpdateComplexCount_BSTArrayBase) = 0;
            cursor = 0;
        }
    LABEL_23:
        if (obj) {
            if ((_InterlockedDecrement((volatile long*)&obj->_refCount) & 0x3FF) == 0)
                static_cast<BSHandleRefObject&>(*obj).DeleteThis();
        }
        continue;
    LABEL_22:
        cursor = ARRAY_ELEMENT(long long, (*(void**)&g_Main_UpdateComplexCount_data), (unsigned)idx);
        goto LABEL_23;
    }
}

// sub_14065cdf0  name: Main::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1 of BSTEventSink<BSGamerProfileEvent>; 1 of 1 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14065cdf0: handles events of kind 2 by their operation:
//   1: queues a request named by the string at DAT_1421a05c8+0x260, then refreshes the objects that hold settings
//   2: shows one of two messages, picked by whether the result is 1
//   3: queues the same request as 1, only when the result is 1
// What each operation stands for (probably load / save / delete of the settings) is a GUESS (confidence: low).
int Main::ProcessEvent_14065cdf0(void* a2__p) {
    SKD_FN(14065cdf0);
    void* eventOwner = (void*)this;
    Opaque_14065cdf0_a2* eventPayload = (Opaque_14065cdf0_a2*)a2__p;
    (void)eventOwner;
    if (sub_140cfac70(eventPayload) == 2) {
        unsigned short operation = sub_140cfac60(eventPayload);
        if (operation == 1) {
            Struct_14065cdf0_v7* messageRecord = (Struct_14065cdf0_v7*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&(*(InterfaceStrings**)&g_pInterfaceStrings)->bsUIMessageData.data);
            messageRecord->unk20 = 1;
            BSFixedString_assign_b11e0((char**)((long long)messageRecord + 0x18), &(*(InterfaceStrings**)&g_pInterfaceStrings)->userSettingsLoaded);
            UIMessageQueue_AddMessage((UIMessageQueue*)(*(char**)&g_pUIMessageQueue), &(*(InterfaceStrings**)&g_pInterfaceStrings)->mainMenu, 0, (IUIMessageData*)messageRecord);
            PlayerCharacter_SetDifficultyLevel((PlayerCharacter*)(*(void**)&g_pPlayer), iDifficulty_GamePlay);

            TESDataHandler* dataHandler = (TESDataHandler*)g_pTESDataHandler;
            if (dataHandler) {
                unsigned int count = dataHandler->formArrays[130].size;
                char** it = count ? (char**)dataHandler->formArrays[130].data : nullptr;
                while (true) {
                    unsigned int c = dataHandler->formArrays[130].size;
                    char** end = c ? ((char**)dataHandler->formArrays[130].data + c) : nullptr;
                    if (it == end)
                        break;
                    BGSSoundCategory_LoadVolumeFromSettings(*it);
                    ++it;
                }
            }

            if (BSAudioManager_QInitialized()) {
                float f = *((float*)TESAudio_QMasterAudioVolumeSetting() + 2);
                Struct_14065cdf0_p* p = (Struct_14065cdf0_p*)BSAudioManager_GetSingleton_ca610();
                p->masterVolume = f;
                BSAudioManager_RefreshAllSounds((BSAudioManager*)p);
            }

            unsigned char b = (bGamePadRumble_Controls && bGamepadEnable) ? 1 : 0;
            SetGlobal_ee6e0(b);

            if (bInvertMovementThumbstick_Controls && (*(void**)&ControlMap_pInstance))
                sub_140ceee40((*(void**)&ControlMap_pInstance), &(*(UserEvents**)&g_pUserEvents)->move, 2, 12);

            if (g_MainInitializeAfterDataLoad_ptr)
                EmptyFunction_66aa0();

            g_InitGameUIAndAudioState_float = fDynamicDOFBlurMultiplier_Display;
            BSPlatform_LogStub_On_57f90(g_pBSPlatform_BSBethesdaPlatform);
        } else if (operation == 2) {
            long long msg = sCantLoadControls;
            if (sub_140cfac50(eventPayload) == 1)
                msg = sCantLoadSettings;
            MessageBoxMenu_Create_625f0(msg, 0, 0, 5, 10, sOk, 0LL);
        } else if (operation == 3) {
            if (sub_140cfac50(eventPayload) == 1) {
                Struct_14065cdf0_v7* retryMessage = (Struct_14065cdf0_v7*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&(*(InterfaceStrings**)&g_pInterfaceStrings)->bsUIMessageData.data);
                retryMessage->unk20 = 1;
                BSFixedString_assign_b11e0((char**)((long long)retryMessage + 0x18), &(*(InterfaceStrings**)&g_pInterfaceStrings)->userSettingsLoaded);
                UIMessageQueue_AddMessage((UIMessageQueue*)(*(char**)&g_pUIMessageQueue), &(*(InterfaceStrings**)&g_pInterfaceStrings)->mainMenu, 0, (IUIMessageData*)retryMessage);
            }
        }
    }
    return 0;
}

// sub_14065d070  name: Main::CleanUpWorld  // src: FO4_PDB (?CleanUpWorld@Main@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 7.9)
// sub_14065d070: init/update sequence over DAT_143203348 / DAT_1432303b8, tail-calls sub_1401a1da0.
void Main::CleanUpWorld(void* param2__p) {
    SKD_FN(14065d070);
    Opaque_14065d070_context* context /* src: GUESS (low) */ = (Opaque_14065d070_context*)this;
    Opaque_14065d070_param2* param2 /* src: GUESS (low) */ = (Opaque_14065d070_param2*)param2__p;
    ((void (*)(void* a, void* b))ProcessListJobs_Clear)(context, param2);
    JobListManager_WaitForAllJobLists();
    // Known as BGSTerrainManager::UnloadAll (called with a true flag)
    BGSTerrainManager* terrainManager = (BGSTerrainManager*)(*(void**)&BGSTerrainManager_pActiveManager);  // src: GUESS (medium)
    if (terrainManager)
        terrainManager->UnloadAll(true, 1);
    // Sky::GetInstance, then Sky::ResetWeather on the result
    Sky* sky = Sky::GetInstance();  // src: GUESS (high)
    sky->ResetWeather();
    ((void (*)(TES* obj /* src: GUESS (low) */))TES_UnloadAddonNodes)(g_tes);
    ((void (*)(TES* obj /* src: GUESS (low) */))TES_UnloadDefaultModels)(g_tes);
    ((void (*)(TES* obj /* src: GUESS (low) */))TES_UnPreloadForms)(g_tes);
    TESQuest::DestroyAliasTestCharacter();
    EmptyFunction_6f690();
    // TES::PurgeBufferedCells on the buffered object, if present
    if (g_tes)
        g_tes->PurgeBufferedCells();
}

// sub_14065d510  name: Main::InitTES  // src: LE_MAP (?InitTES@Main@@QAEXPAVNiNode@@@Z, matched by unique string "ERROR: Health value is 0 on the Player. Fix '%s'..."; was: BootInit::Main_InitTES (src: FNV_XBOX_PDB))
// sub_14065d510: player initialization and health-check routine with TLS alloc-tag scope.
// body: MUDCRAB (unmapped/support/Main_65d510.cpp)
void Main::InitTES() {
    SKD_FN(14065d510);
    TagScope_14065d510 tag(0x69);  // src: GUESS (low)

    TESNPC* boundObj = (TESNPC*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(7u), 0, desc_1420db9f8, desc_1420df758, 0);  // src: GUESS (medium)

    g_pPlayer->SetObjectReference(boundObj);

    PlayerCharacter* player = (PlayerCharacter*)g_pPlayer;
    Vec3 pos;  // src: GUESS (medium)
    pos.x = 2048.0f;  // the middle of a cell
    pos.y = 2048.0f;
    pos.z = 0.0f;
    player->SetPosition((unsigned int*)(&pos), true);

    g_pPlayer->SetRotation(NiPoint3_ZERO);
    g_pPlayer->InitItemImpl();
    ((long long (*)(void* a1))CharacterProgression_InitializeData)(PlayerSkillsOf((PlayerCharacter*)g_pPlayer));

    // Health check: if the value is 0 and the bound object's source file resolves, report it.
    if (((ActorValueOwner*)((Struct_14065d510_DAT_143230778*)g_pPlayer)->actorValueOwner)->GetActorValue(0x18) == 0.0f && TESForm_GetFile(boundObj, 0)) {
        Warning_4c670("ERROR: Health value is 0 on the Player. Fix '%s' with the editor.",
                      TESForm_GetFile(boundObj, 0)->fileName);
    }
}
