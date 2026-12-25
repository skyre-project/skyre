// name: TweenMenu::Close  // src: GUESS (confidence: low) (decrements blur count and posts a queue message, then runs teardown and returns a float; close-like )
// sub_1409885a0: init-time call chain on globals 0x1431a5478/0x1421a05c0/0x1421a05c8, tail-jumps to sub_1408fb210
#include "types/UIMessageQueue.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" char PlayerCamera_StopTweenMenuMode(void* a);  // 1408f9a00
extern "C" float PlayerCamera_ResetFOVToDefaults(void* a);  // 1408fb210
extern "C" void UIBlurManager_DecrementBlurCount(void* a);  // 14098caa0
extern "C" char* DAT_143230018;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_1431a5478;

extern "C" float sub_1409885a0() {
    // UIBlurManager::DecrementBlurCount
    UIBlurManager_DecrementBlurCount(g_pUIBlurManager);
    // UIMessageQueue::AddMessage; src points at a sub-object (+0xf0) of (char*)DAT_1421a05c8
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->tweenMenu, 3, 0);
    PlayerCamera_StopTweenMenuMode(PlayerCamera_pInstance);
    return PlayerCamera_ResetFOVToDefaults(PlayerCamera_pInstance);
}
