// name: RegisterMapMenu  // src: GUESS (confidence: medium) (lazily creates the UIManager singleton, then registers the "MapMenu" string with its creator via sub)
// sub_1400c2170 (SkyrimSE.exe 1.7.104.0, 61 bytes): menu-registration thunk. Lazily creates the
// UI menu-registry object (global pointer at 0x14219e5c0, built by sub_141169070 from the
// 0x143204b40 block) and registers the "MapMenu" menu with its creator function
// (sub_14099fa50), tail-calling sub_14116b200(registry, name, creator).
#include "global_names.h"  // global names
extern "C" {
void* UIManager_ctor(void* block);
void  UI_Register(void* registry, const char* name, void* creator);
void  TMenuFactory_MapMenu_MapMenu_MenuName_CreateMenu();                       // MapMenu creator
extern char DAT_143204b40[];
extern void* DAT_14219e5c0;
extern const char str_141986b28[];           // "MapMenu"
}

extern "C" void sub_1400c2170() {
    if (!UI_pInstance) UI_pInstance = UIManager_ctor(DAT_143204b40);
    UI_Register(UI_pInstance, str_141986b28, (void*)TMenuFactory_MapMenu_MapMenu_MenuName_CreateMenu);
}
