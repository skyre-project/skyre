// name: InitLevelUpMenuHandlerRegistration  // src: GUESS (confidence: medium) (lazily creates UIManager singleton, then registers LevelUpMenu::Create under a name string)
// sub_1400b9cb0 (61 bytes): compiler-generated static-initializer thunk.
// Lazily creates the manager singleton (global @ 0x14219e5c0) via sub_141169070(&mgr @ 0x143204b40), then
// registers a named handler (name @ 0x1420baef0, handler sub_14094af20) with it via sub_14116b200 (tail call).
#include "global_names.h"  // global names
extern "C" {
extern void* DAT_14219e5c0;
extern char DAT_143204b40[];
extern char str_1420baef0[];
void* UIManager_ctor(void* arg);
void LevelUpMenu_ctor();
void UI_Register(void* mgr, const char* name, void (*handler)());
}
extern "C" void sub_1400b9cb0()
{
    if (!UI_pInstance)
        UI_pInstance = UIManager_ctor(DAT_143204b40);
    UI_Register(UI_pInstance, str_1420baef0, LevelUpMenu_ctor);
}
