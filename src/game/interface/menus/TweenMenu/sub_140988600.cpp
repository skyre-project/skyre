// name: TweenMenu::QueueOpenHint  // src: GUESS (confidence: low) (gated checks set a flag, send a HUD message with dedupe, then queue UI messages via AddMessage)
#include "types/UIMessageQueue.h"
#include "types/PlayerCamera.h"
#include <windows.h>
#include "types/VATS.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;
struct PlayerCharacter;
struct UIMessageQueue;

extern "C" char* DAT_1431a5720;
extern "C" char* DAT_143230778;
extern "C" int DAT_143230774;
extern "C" char* DAT_1431df410;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char DAT_1420bc7d8;
extern "C" char* DAT_143223e60;
extern "C" const char* DAT_1420ac500;
extern "C" char DAT_143258ab0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" void UIMessageQueue_AddMessage(UIMessageQueue* self, void* src, int type, IUIMessageData* data);  // 1401b47f0
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(void* s, void* key);  // 1405503f0
extern "C" unsigned char sub_14075e150(PlayerCharacter* a);
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" bool BGSSaveLoadManager_IsAutosaveTimerUp(void* a);  // 1406233c0
extern "C" bool PlayerCharacter_CanSaveOnPause(void* a);  // 14075d3c0

// Gated startup dispatch: runs checks, sets flag byte_143258AB0, then two sub_1401b47f0 calls.
// sub_140991a30 is SendHUDMessage::ShowHUDMessage; sub_1401b47f0 is UIMessageQueue::AddMessage.
extern "C" char sub_140988600() {
    char result = 0;  // src: GUESS (low)
    if ((int)((VATS*)VATS_pInstance)->mode == 0) {
        result = sub_14075e150((PlayerCharacter*)g_pPlayer);
        if (result) {
            int checkKey = hPlayer;  // src: GUESS (low)
            result = BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(BGSSynchronizedAnimationManager_pInstance, &checkKey);
            if (!result) {
                PlayerCamera* camera = PlayerCamera_pInstance;  // src: GUESS (medium)
                // Skip the queue when the camera is already in the state this hint targets (slot 8).
                if (camera->currentState != camera->cameraStates[8]) {
                    result = camera->IsInFurnitureMode();
                    if (!result) {
                        if (bSaveOnPause && BGSSaveLoadManager_IsAutosaveTimerUp(pSaveLoadManager) && PlayerCharacter_CanSaveOnPause(g_pPlayer)) {
                            g_TweenMenu_OpenAnimFinished_flag = 1;
                            SendHUDMessage_ShowHUDMessage(sAutoSaving, 0, true);
                        } else {
                            g_TweenMenu_OpenAnimFinished_flag = 0;
                        }
                        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->tweenMenu, 1, 0);
                        // Same callee as sub_1401b47f0 (UIMessageQueue::AddMessage), called through a typed pointer
                        char (*addMessage)(char*, void*, int, void*) =  // src: GUESS (medium)
                            (char (*)(char*, void*, int, void*))UIMessageQueue_AddMessage;
                        result = addMessage((char*)g_pUIMessageQueue, &g_pInterfaceStrings->favoritesMenu, 3, 0);
                    }
                }
            }
        }
    }
    return result;
}
