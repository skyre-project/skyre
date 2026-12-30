// name: ContentMenu_LinkToSteam  // src: GUESS (confidence: medium) (keeps the menu, sets LoginMenu::OnLinkToSteamFailed as the system's callback and starts the Steam login)
// sub_140573d00: stores a1 in DAT_1432049b8, sets obj+0x100 = sub_140573e80, then tail-calls sub_141599430(sub_141598ef0(sub_140573e80)).
// Opaque_140573d00_a1: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
#include "types/BSWin32SystemUtility.h"
struct Opaque_140573d00_a1;
// Opaque_140573d00_v1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140573d00_v1;
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BSSystemUtility_CallVirtualSlot17(void*** a);  // 141599430
extern "C" void LoginMenu_OnLinkToSteamFailed(void);  // 140573e80
extern "C" void* DAT_1432049b8;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140573d00(Opaque_140573d00_a1* menu /* src: GUESS (medium) */) {
    g_pMenu = menu;
    *(void**)&((BSWin32SystemUtility*)(BSWin32SystemUtility_func()))->unk060[20] = (void*)LoginMenu_OnLinkToSteamFailed;
    Opaque_140573d00_v1* utility = (Opaque_140573d00_v1*)(((void* (*)(void*))BSWin32SystemUtility_func)((void*)LoginMenu_OnLinkToSteamFailed));
    BSSystemUtility_CallVirtualSlot17((void***)utility);
}
