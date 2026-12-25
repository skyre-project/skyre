// name: MagicMenu::CloseTweenMenu  // src: EXE (FxDelegate callback "CloseTweenMenu" registered by sub_140952d10, vtable slot of that class)
// sub_140953410: calls sub_1408f99e0(g_1431a5478), then tail-calls sub_1401b47f0(g_1421a05c0, g_1421a05c8+0xF0, 3, 0).
#include "types/UIMessageQueue.h"
#include "global_names.h"  // global names
extern "C" void sub_1408f99e0(char* a);
extern "C" char* DAT_1431a5478;
extern "C" char* DAT_1421a05c0;
extern "C" char* DAT_1421a05c8;

extern "C" void sub_140953410() {
    sub_1408f99e0(PlayerCamera_pInstance);
    return ((UIMessageQueue*)g_pUIMessageQueue)->AddMessage(g_pInterfaceStrings + 0xF0, 3, 0);
}
