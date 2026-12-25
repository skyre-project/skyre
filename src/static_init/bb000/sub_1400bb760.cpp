// name: InitUIManagerHandler  // src: GUESS (confidence: medium) (lazily creates UIManager singleton via sub_141169070, then registers a named handler on it)
// sub_1400bb760 (61 bytes): compiler-generated static-initializer thunk.
// Lazily creates the manager singleton (global @ 0x14219e5c0) via sub_141169070(&mgr @ 0x143204b40), then
// registers a named handler (name @ 0x1420bb258, handler sub_14095e790) with it via sub_14116b200 (tail call).
#include "global_names.h"  // global names
extern "C" {
extern void* DAT_14219e5c0;
extern char DAT_143204b40[];
extern char str_1420bb258[];
void* UIManager_ctor(void* arg);
void MainMenu_Create();
void UI_Register(void* mgr, const char* name, void (*handler)());
}
extern "C" void sub_1400bb760()
{
    if (!UI_pInstance)
        UI_pInstance = UIManager_ctor(DAT_143204b40);
    UI_Register(UI_pInstance, str_1420bb258, MainMenu_Create);
}
