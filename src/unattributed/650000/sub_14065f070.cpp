// name: SystemUtilityEventNotificationCallback  // src: FO4_PDB (?SystemUtilityEventNotificationCallback@@YAXW4EVENT_NOTIFICATION@BSSystemUtility@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Dispatch on small int code (2..6): init/shutdown sequence with global-state calls and tail jumps.
#include "types/BSWin32AwardsSystemUtility.h"
#include "types/BSWin32TaskletManager.h"
#include "types/BSAudioManager.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include "types/BSWin32SystemUtility.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct BSTaskManager;
struct IOManager;
struct IUIMessageData;
struct UIMessageQueue;

namespace {
// Struct_14065f070_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065f070_i {
    unsigned char _pad_0[0xA4];
    int pauseCount;  // A4  src: GUESS (low) (field of IOManager)
};
static_assert(sizeof(Struct_14065f070_i) == 0xA8, "Struct_14065f070_i layout");
}
extern "C" void UIMessageQueue_AddMessage(UIMessageQueue* self, void* src, int type, IUIMessageData* data);  // 1401b47f0
extern "C" void sub_1403fd7e0();
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" void sub_140ece630();
extern "C" void IOManager_Pause(IOManager* self);  // 140fc7090
extern "C" void IOManager_Resume(IOManager* self);  // 140fc70d0
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void sub_141599460(char* a, unsigned char b);
extern "C" BSWin32AwardsSystemUtility* BSWin32AwardsSystemUtility_QInstance(void);  // 14159a840
extern "C" void AppResourceCaching_Exit();  // 14063bfa0
extern "C" void BGSMoviePlayer_Destroy();  // 140644660
extern "C" void JobListManager_Kill();  // 14060e7f0
extern "C" void BNetLogin_LogOut();  // 14060f790
extern "C" void BNetLogin_StartIfNotDone();  // 14060f860
extern "C" void sub_140ec1a80(void*);
extern "C" void sub_140196be0(void*);
extern "C" void BSTaskManager_Shutdown(BSTaskManager*);  // 140fc2bb0
extern "C" void BSBatchRenderer_KillSDM();  // 141561200
extern "C" void BSInputDeviceManager_ClearInputState(void*);  // 140cf98d0
extern "C" void EmptyFunction_108b0(void*);  // 1410108b0
extern "C" char* DAT_14331f570;
extern "C" char* DAT_143220a98;
extern "C" char* DAT_14219e5e8;
extern "C" char* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_143204b30;
extern "C" unsigned char DAT_143230529;
extern "C" char DAT_143331f40[];

extern "C" void sub_14065f070(int code /* src: GUESS (medium) */) {
    int idx0 = code - 2;  // src: GUESS (high)
    if (idx0) {
        int idx1 = idx0 - 1;  // src: GUESS (high)
        if (idx1) {
            int idx2 = idx1 - 1;  // src: GUESS (high)
            if (idx2) {
                int idx3 = idx2 - 1;  // src: GUESS (high)
                if (idx3) {
                    if (idx3 == 1)
                        BNetLogin_LogOut();
                } else {
                    BNetLogin_StartIfNotDone();
                }
            } else {
                AppResourceCaching_Exit();
                BGSMoviePlayer_Destroy();
                // Drain the pending-idle list: pump the idle callback while the item's flag at +0xa4 is set.
                for (Struct_14065f070_i* i = (Struct_14065f070_i*)pIOManager; pIOManager; i = (Struct_14065f070_i*)pIOManager) {  // src: GUESS (medium)
                    if (i->pauseCount == 0)
                        break;
                    IOManager_Resume((IOManager*)pIOManager);
                }
                BSAudioManager* audioId = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (low)
                audioId->Shutdown();
                BSWin32AwardsSystemUtility* mgr = BSWin32AwardsSystemUtility_QInstance();  // src: GUESS (low)
                mgr->DoDestroy();
                BSWin32SaveDataSystemUtility* saveUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
                saveUtil->Unk_04();
                JobListManager_Kill();  // WorkerSubsystem::Shutdown
                if (BSTSingletonSDMBase_QInstancePtr_pinstanceS_2) {
                    sub_140ec1a80(BSTSingletonSDMBase_QInstancePtr_pinstanceS_2);  // EntryList::ClearAndCloseHandles
                    BSTSingletonSDMBase_QInstancePtr_pinstanceS_2 = 0;
                }
                if (pIOManager)
                    IOManager_Pause((IOManager*)pIOManager);  // IOManager::Pause
                if (ModelLoader_pInstance)
                    sub_140196be0(ModelLoader_pInstance);  // BSReadWriteLock::ResetThreadState
                if (pIOManager)
                    BSTaskManager_Shutdown((BSTaskManager*)pIOManager);  // BSTaskManager::Shutdown
                BSWin32TaskletManager* h = BSTaskletManager_QInstance();  // src: GUESS (low)
                h->ShutdownAllTasks();
                sub_1403fd7e0();
                BSBatchRenderer_KillSDM();  // bsgraphics_ClearGlobalNodeList
                sub_140ece630();
                EmptyFunction_108b0(BSGraphics_gRenderer);
            }
        } else {
            if (!g_SystemUtilityEventNotificationCallback_flag) {
                char* uiQueue = g_pUIMessageQueue;  // src: GUESS (medium)
                if (uiQueue) {
                    InterfaceStrings* msgSource = g_pInterfaceStrings;  // src: GUESS (low)
                    if (msgSource)
                        UIMessageQueue_AddMessage((UIMessageQueue*)uiQueue, &msgSource->consoleNativeUIMenu, 3, 0);  // UIMessageQueue::AddMessage
                }
            }
            BSWin32SystemUtility* sys = BSWin32SystemUtility_func();  // src: GUESS (medium)
            sub_141599460((char*)sys, 0);
            if (g_Main_ctor_ptr)
                BSInputDeviceManager_ClearInputState(g_Main_ctor_ptr);  // BSInputDeviceManager::Deactivate
        }
    } else {
        char* uiQueue = g_pUIMessageQueue;  // src: GUESS (medium)
        if (uiQueue && g_pInterfaceStrings)
            UIMessageQueue_AddMessage((UIMessageQueue*)uiQueue, &g_pInterfaceStrings->consoleNativeUIMenu, 1, 0);  // UIMessageQueue::AddMessage
        BSWin32SystemUtility* sys = BSWin32SystemUtility_func();  // src: GUESS (medium)
        sub_141599460((char*)sys, 1);
    }
}
