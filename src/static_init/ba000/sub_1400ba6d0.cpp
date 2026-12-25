// name: UIManager_InitHandler  // src: GUESS (confidence: medium) (lazily creates UIManager singleton via UIManager::UIManager, then registers named handler sub_140950)
// sub_1400ba6d0 (61 bytes): compiler-generated static-initializer thunk.
// Lazily creates the manager singleton (global @ 0x14219e5c0) via sub_141169070(&mgr @ 0x143204b40), then
// registers a named handler (name @ 0x1420baf60, handler sub_1409508e0) with it via sub_14116b200 (tail call).
#include "global_names.h"  // global names
extern "C" {
extern void* DAT_14219e5c0;
extern char DAT_143204b40[];
extern char str_1420baf60[];
void* UIManager_ctor(void* arg);
void TMenuFactory_LockpickingMenu_g_pLockpickingMenuNameA_CreateMenu();
void UI_Register(void* mgr, const char* name, void (*handler)());
}
extern "C" void sub_1400ba6d0()
{
    if (!UI_pInstance)
        UI_pInstance = UIManager_ctor(DAT_143204b40);
    UI_Register(UI_pInstance, str_1420baf60, TMenuFactory_LockpickingMenu_g_pLockpickingMenuNameA_CreateMenu);
}
