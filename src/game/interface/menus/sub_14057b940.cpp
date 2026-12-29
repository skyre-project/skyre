// name: MenuManager::OpenMenuWithCallback  // src: GUESS (confidence: low) (stores callback in global, runs setup call, then posts a type-1 UI message via AddMessage)
// sub_14057b940: stores callback into DAT_143204dd0, runs sub_14057c860, tail-calls sub_1401b47f0(self, src+0x1a0, 1, 0).
#include "types/UIMessageQueue.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

// Opaque_14057b940_callback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14057b940_callback;
extern "C" void LoginMenu_ResetState();  // 14057c860
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" void* DAT_143204dd0;

extern "C" void sub_14057b940(Opaque_14057b940_callback* callback /* src: GUESS (medium) */) {
    LoginMenu_ResetState();
    g_MenuManager_OpenMenuWithCallback_ptr = callback;
    return g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->loginMenu, 1, 0);
}
