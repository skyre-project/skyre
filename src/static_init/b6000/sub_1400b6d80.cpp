// name: UIManager::RegisterFaderMenu  // src: GUESS (confidence: medium) (lazily creates UIManager singleton, then registers FaderMenu::Create under a name string)
// sub_1400b6d80 (SkyrimSE.exe 1.7.104.0, 61 bytes): compiler-generated static-initializer thunk.
// Lazily creates the manager object (global @ 0x14219e5c0) via sub_141169070(&mgr @ 0x143204b40) and
// registers a named handler (name @ 0x1420babd8, handler sub_14092c590) with it via the register call (tail call).
#include "global_names.h"  // global names
extern "C" {
extern void* DAT_14219e5c0;
extern char DAT_143204b40[];
extern char str_1420babd8[];
void* UIManager_ctor(void* arg);
void FaderMenu_ctor_2c590();
void UI_Register(void* mgr, const char* name, void (*handler)());
}
extern "C" void sub_1400b6d80()
{
    if (!UI_pInstance)
        UI_pInstance = UIManager_ctor(DAT_143204b40);
    UI_Register(UI_pInstance, str_1420babd8, FaderMenu_ctor_2c590);
}
