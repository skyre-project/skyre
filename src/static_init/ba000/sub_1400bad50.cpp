// name: UIManager_RegisterHandlerInit  // src: GUESS (confidence: medium) (lazily creates UIManager singleton via sub_141169070, then registers named handler via sub_14116b200)
// sub_1400bad50 (61 bytes): compiler-generated static-initializer thunk.
// Lazily creates the manager singleton (global @ 0x14219e5c0) via sub_141169070(&mgr @ 0x143204b40), then
// registers a named handler (name @ 0x1420bb128, handler sub_140956a60) with it via sub_14116b200 (tail call).
#include "global_names.h"  // global names
extern "C" {
extern void* DAT_14219e5c0;
extern char DAT_143204b40[];
extern char str_1420bb128[];
void* UIManager_ctor(void* arg);
void MagicMenu_Create();
void UI_Register(void* mgr, const char* name, void (*handler)());
}
extern "C" void sub_1400bad50()
{
    if (!UI_pInstance)
        UI_pInstance = UIManager_ctor(DAT_143204b40);
    UI_Register(UI_pInstance, str_1420bb128, MagicMenu_Create);
}
