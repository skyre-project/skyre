// name: MainMenu::ContinueLastSavedGame  // src: EXE (FxDelegate callback "ContinueLastSavedGame" registered by sub_140958690, vtable slot of that class)
// sub_1409590f0: set state byte; if sub_140990270 succeeds run init calls and set flag, else reset via sub_14116ec00 and tail-call sub_14098f410.
#include "global_names.h"  // global names

namespace {
// Struct_1409590f0_DAT_143258220: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409590f0_DAT_143258220 {
    unsigned char _pad_0[0x6D];
    unsigned char unk6D[0x3];  // 6D  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409590f0_DAT_143258220) == 0x70, "Struct_1409590f0_DAT_143258220 layout");
}

namespace {
// Struct_1409590f0_DAT_1421a05c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409590f0_DAT_1421a05c8 {
    unsigned char _pad_0[0xA8];
    unsigned char menuName[0x8];  // A8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409590f0_DAT_1421a05c8) == 0xB0, "Struct_1409590f0_DAT_1421a05c8 layout");
}
extern "C" void* DAT_143258220;
extern "C" void* DAT_1431e0140;
extern "C" void* DAT_1421a05c8;
extern "C" char DAT_143230521;
extern "C" unsigned char UISaveLoadManager_LoadMostRecentGame(void*);  // 140990270
extern "C" void* AppResourceCaching_Pause();  // 14063bf40
extern "C" void Main_DoBeforeNewOrLoad();  // 14065c000
extern "C" void PostUIMessage(void*, unsigned int, unsigned int);  // 14116ec00
extern "C" void UISaveLoadManager_ResetSaveList(void*);  // 14098f410

extern "C" void sub_1409590f0() {
    *((char*)((Struct_1409590f0_DAT_143258220*)pMainMenu_G)->unk6D) = 1;
    if (UISaveLoadManager_LoadMostRecentGame(UISaveLoadManager_pInstance)) {
        AppResourceCaching_Pause();
        Main_DoBeforeNewOrLoad();
        Main_bGameSystemsShouldUpdate = 1;
    } else {
        PostUIMessage(((Struct_1409590f0_DAT_1421a05c8*)g_pInterfaceStrings)->menuName, 0, 0xD);
        UISaveLoadManager_ResetSaveList(UISaveLoadManager_pInstance);
    }
}
