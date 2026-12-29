// name: UIManager_InitAndRegisterHandler  // src: GUESS (confidence: medium) (lazily constructs UIManager singleton via UIManager::UIManager, then registers a named handler)
// sub_1400bbdb0 (61 bytes): compiler-generated static-initializer thunk.
// Lazily creates the manager singleton (global @ 0x14219e5c0) via sub_141169070(&mgr @ 0x143204b40), then
// registers a named handler (name @ 0x14197c468, handler sub_140964260) with it via sub_14116b200 (tail call).
#include "global_names.h"  // global names
extern "C" {
extern void* DAT_14219e5c0;
extern char DAT_143204b40[];
extern char str_14197c468[];
void* UIManager_ctor(void* arg);
void MessageBoxMenu_Create_64260();
void UI_Register(void* mgr, const char* name, void (*handler)());
}
extern "C" void sub_1400bbdb0()
{
    if (!UI_pInstance)
        UI_pInstance = UIManager_ctor(DAT_143204b40);
    UI_Register(UI_pInstance, str_MessageBoxMenu_2, MessageBoxMenu_Create_64260);
}
