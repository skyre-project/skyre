// name: MainInitializeAfterDataLoad  // src: GUESS (confidence: medium) (starts VMInitThread and TESInitThread, inits singletons, pumps messages, clears loading flag)
// sub_140653b40: game start-up phase that runs after data load: spins up the "VMInitThread" (Papyrus VM init) worker and the
// "TESInitThread" worker, initialises the lazily-created manager singletons under allocation-tag scopes (0x4B/0x50/0x4E/0x4F,
// then 0x4A and 0x46), tears the VM init thread down once it finishes, pumps the Win32 message queue until the TES init thread
// has completed, then finalises (clears the loading flag at +0x340 bit 0, marks init-done byte, drops the load context).
// Returns true.
#include "types/UI.h"
#include "types/BSThread.h"
#include "types/BSStreamSystemUtility.h"
#include "polymorphic_object.h"
#include "types/Struct_140650a90.h"
#include "types/StaticAvoidNodeManager.h"
#include "types/MemoryManager.h"
#include "types/IMovementAvoidanceManager.h"
#include "types/UIMessageQueue.h"
#include <windows.h>
#include <string.h>
#include "types/BGSSaveLoadGame.h"
#include "types/BGSLocation.h"
#include "types/InterfaceStrings.h"
struct BGSMoviePlayer;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    void set(unsigned v) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// memory manager singleton + lazy init
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/MovementAvoidanceManager.h"
struct MovementAvoidanceManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

// thread base-class object (0x50 bytes; running flag at +0x48)
extern "C" void BSThread_ctor(void* thr);  // 140ce3fa0
extern "C" void BSThread_dtor_e3fe0(void* thr);  // 140ce3fe0
extern "C" void BSThread_Initialize(void* thr, int stackSize, const char* name);  // 140ce40a0
extern "C" char DAT_1419142f0[];  // VMInitThread vftable
extern "C" char DAT_141914308[];  // "VMInitThread"
extern "C" char DAT_141914350[];  // InitTESThread vftable
extern "C" char DAT_1419145e8[];  // "TESInitThread"
extern "C" char* DAT_143230538;  // VMInitThread*
extern "C" char* DAT_143230540;

// load context: three {16-byte, 8-byte} sub-object pairs + two scalar fields
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void sub_1406605e0(void* ctx);
extern "C" void* DAT_1421a36d8;  // current load context

extern "C" char* BSStreamSystemUtility_QInstance(void);  // 14159de50
extern "C" char* DAT_1420b5728;
extern "C" BGSMoviePlayer* DAT_1433508d0;
extern "C" void MoviePlayer_StartSequence(void* a, char* b, int c, int d);  // 1411b2560
extern "C" unsigned char DAT_143258429;
extern "C" char* DAT_14219e5c0;
extern "C" unsigned long long TES_ShowLoadingMenu(char freeze, BGSLocation* arg, unsigned char arg3, char flag4);  // 1401a6540
extern "C" void BSPlatform_BSBethesdaPlatform_CreateSingleton(int a);  // 141251ea0
extern "C" void UI_ProcessMessages(void* p);  // 141169d20
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void SendUIMessage_6eb60(void* p, int a, bool b);  // 14116eb60
extern "C" void MistMenu_Show(bool a);  // 140965710
extern "C" void EmptyFunction_83e20(void);  // 140983e20
extern "C" void InitMotionDrivenStatics(void);  // 1405498e0
extern "C" void BGSAnimationSystemUtils_InitSDM(void);  // 1407d9890

// lazily created singletons: DAT_x = ctor(&storage)
extern "C" void* DAT_1431df208;
extern "C" char DAT_1432310e0[];
extern "C" void* Pathing_ctor_d6b80(void*);  // 1404d6b80
extern "C" void* DAT_143230010;
extern "C" char DAT_143230ed0[];
extern "C" void* sub_141210640(void*);
extern "C" void* DAT_143230a18;
extern "C" char DAT_14323ac80[];
extern "C" void* CharacterCollisionHandler_ctor(void*);  // 140793140
extern "C" void* DAT_1432309f0;
extern "C" char DAT_143230e30[];
extern "C" void* BSPathEventManager_ctor(void*);  // 141211670
extern "C" void* DAT_1432309e8;
extern "C" char DAT_143230e00[];
extern "C" void* sub_1412126e0(void*);
extern "C" void* DAT_143230a20;
extern "C" char DAT_14323ac90[];
extern "C" void* PathingSystem_ctor(void*);  // 140660020
extern "C" void* DAT_143230a10;
extern "C" char DAT_14323ac30[];
extern "C" StaticAvoidNodeManager* StaticAvoidNodeManager_ctor(void*);  // 1407b5960
extern "C" void* DAT_143230a08;
extern "C" MovementAvoidanceManager DAT_14323ac00;
extern "C" void* MovementAvoidanceManager_ctor(void*);  // 1407934c0
extern "C" void* DAT_1421a05a8;
extern "C" char DAT_1432311a0[];
extern "C" void* ObstacleManager_ctor(void*);  // 1404c8c60
extern "C" void* DAT_1432113e8;
extern "C" char DAT_143231690[];
extern "C" void* SkyrimSpeechRecognition_ctor(void*);  // 140a66920
extern "C" void Actor_MessageMapInitSDM(void);  // 1406a7f00
extern "C" Struct_140650a90* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" void sub_1411f2e50(void* p);
extern "C" void sub_140a03bd0(void);
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" void Main_PostInitTES(void);  // 14065d7a0
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" unsigned char DAT_143230522;

namespace {
struct LoadCtx {
    char a0[16];
    char b0[8];
    char a1[16];
    char b1[8];
    char a2[16];
    char b2[8];
    long long f48;
    char f50;
    LoadCtx() {
        BSTArrayHeapAllocator_ctor(a0);
        BSTArrayBase_ctor(b0);
        BSTArrayHeapAllocator_ctor(a1);
        BSTArrayBase_ctor(b1);
        BSTArrayHeapAllocator_ctor(a2);
        BSTArrayBase_ctor(b2);
        f48 = 0;
        f50 = 0;
    }
    ~LoadCtx() { sub_1406605e0(this); }
};

struct ThreadObj {
    char b[0x50];
    ThreadObj() { BSThread_ctor(b); }
    ~ThreadObj() { BSThread_dtor_e3fe0(b); }
};
}

extern "C" char sub_140653b40(void) {
    // VM init worker thread
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSThread* vmThread = (BSThread*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (confidence: medium) (read off the code: vmThread -> BSThread)
    if (vmThread) {
        vmThread->Construct();
        *(void**)vmThread = VMInitThread_vftable;
    } else {
        vmThread = 0;
    }
    g_MainInitializeAfterDataLoad_pBSThread = (char*)vmThread;
    BSThread_Initialize(vmThread, 0x10000, str_VMInitThread);

    LoadCtx ctx;
    TESDataHandlerPostBuildFileListS_pInstance = &ctx;

    if (BSStreamSystemUtility_QInstance()[8] && sIntroSequence_General && *sIntroSequence_General)
        MoviePlayer_StartSequence(pMoviePlayer, sIntroSequence_General, 0, -1);
    MistMenu_bWaitForMovie = 0;
    if (!BSStreamSystemUtility_QInstance()[8])
        ((UI*)UI_pInstance)->menuSystemVisible = false;
    TES_ShowLoadingMenu(1, 0, 1, 0);
    BSPlatform_BSBethesdaPlatform_CreateSingleton(0);
    UI_ProcessMessages(UI_pInstance);
    if (BSStreamSystemUtility_QInstance()[8]) {
        SendUIMessage_6eb60(&g_pInterfaceStrings->loadWaitSpinner, 1, true);
        MistMenu_Show(true);
    } else {
        EmptyFunction_83e20();
        char* o = BSStreamSystemUtility_QInstance();
        ((void (*)(void*, int))(*(const BSStreamSystemUtility_vtbl**)o)->vf2)(o, 2);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    InitMotionDrivenStatics();
    BGSAnimationSystemUtils_InitSDM();

    {
        TagScope tag(0x4B);
        if (!Pathing_pInstance) Pathing_pInstance = Pathing_ctor_d6b80(g_Pathing);
        if (!MovementAvoidBoxManager_pInstance) MovementAvoidBoxManager_pInstance = sub_141210640(g_MainInitializeAfterDataLoad_data_2);
        if (!CharacterCollisionHandler_pInstance) CharacterCollisionHandler_pInstance = CharacterCollisionHandler_ctor(g_CharacterCollisionHandler);
        if (!BSPathEventManager_pInstance) BSPathEventManager_pInstance = BSPathEventManager_ctor(g_BSPathEventManager);
        if (!MovementNavmeshBoundsManager_pInstance) MovementNavmeshBoundsManager_pInstance = sub_1412126e0(g_MainInitializeAfterDataLoad_data);
        tag.set(0x50);
        if (!g_MainInitializeAfterDataLoad_ptr_2) g_MainInitializeAfterDataLoad_ptr_2 = PathingSystem_ctor(g_PathingSystem);
        if (!StaticAvoidNodeManager_pInstance) StaticAvoidNodeManager_pInstance = StaticAvoidNodeManager_ctor(g_StaticAvoidNodeManager);
        if (!g_pMovementAvoidanceManager) g_pMovementAvoidanceManager = ((MovementAvoidanceManager*)((IMovementAvoidanceManager*)&g_MovementAvoidanceManager))->Construct();
        Actor_MessageMapInitSDM();
        tag.set(0x4E);
        sub_1411f2e50(BSPathManager_GetSingleton());
        tag.set(0x4F);
        if (!NavMeshObstacleManager_pInstance) NavMeshObstacleManager_pInstance = ObstacleManager_ctor(g_NavMeshObstacleManager);
    }

    // wait for the VM init thread to finish, then destroy it
    if (g_MainInitializeAfterDataLoad_pBSThread) {
        while (((BSThread*)g_MainInitializeAfterDataLoad_pBSThread)->initialized)
            Sleep(0);
        if (g_MainInitializeAfterDataLoad_pBSThread)
            ((PolymorphicObject*)g_MainInitializeAfterDataLoad_pBSThread)->DeletingDtor(1);
        g_MainInitializeAfterDataLoad_pBSThread = 0;
    }
    sub_140a03bd0();
    if (g_MainInitializeAfterDataLoad_pPolymorphicObject) {
        ((PolymorphicObject*)g_MainInitializeAfterDataLoad_pPolymorphicObject)->DeletingDtor(1);
        g_MainInitializeAfterDataLoad_pPolymorphicObject = 0;
    }
    {
        TagScope tag(0x4A);
        if (!g_MainInitializeAfterDataLoad_ptr) g_MainInitializeAfterDataLoad_ptr = SkyrimSpeechRecognition_ctor(g_SkyrimSpeechRecognition);
        tag.set(0x46);
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->kinectMenu, 1, 0);
    }

    // TES init worker: pump messages until it is done
    ThreadObj tes;
    *(void**)tes.b = InitTESThread_vftable;
    BSThread_Initialize(tes.b, 0x20000, str_TESInitThread);
    while (tes.b[0x48]) {
        Sleep(0);
        MSG msg;
        memset(&msg, 0, sizeof(msg));
        while (PeekMessageA(&msg, 0, 0, 0, PM_REMOVE)) {
            TranslateMessage(&msg);
            DispatchMessageA(&msg);
        }
    }
    // (ThreadObj dtor runs sub_140ce3fe0 here)
    Main_PostInitTES();
    pSaveLoadGame->globalFlags &= ~1u;
    g_MainInitializeAfterDataLoad_flag = 1;
    TESDataHandlerPostBuildFileListS_pInstance = 0;
    return 1;
}
