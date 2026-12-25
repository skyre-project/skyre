// name: RegisterJournalMenu  // src: GUESS (confidence: medium) (lazily creates the UIManager global, then registers the "Journal Menu" string with its creator via s)
// sub_1400c3f80 (SkyrimSE.exe 1.7.104.0, 61 bytes): menu-registration thunk. Lazily creates the
// UI menu-registry object (global pointer at 0x14219e5c0, built by sub_141169070 from the
// 0x143204b40 block) and registers the "Journal Menu" menu (string at 0x1420bc968) with its
// creator function (sub_1409ad5a0), tail-calling sub_14116b200(registry, name, creator).
#include "global_names.h"  // global names
extern "C" {
void* UIManager_ctor(void* block);
void  UI_Register(void* registry, const char* name, void* creator);
void  JournalMenu_Create();                       // Journal Menu creator
extern char DAT_143204b40[];
extern void* DAT_14219e5c0;
extern char str_1420bc968[];                 // "Journal Menu"
}

extern "C" void sub_1400c3f80() {
    if (!UI_pInstance) UI_pInstance = UIManager_ctor(DAT_143204b40);
    UI_Register(UI_pInstance, str_1420bc968, (void*)JournalMenu_Create);
}
