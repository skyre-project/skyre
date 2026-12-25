// name: InitUIManagerSingleton  // src: GUESS (confidence: medium) (lazily creates the UIManager global via its constructor, then registers a named handler)
// sub_1400b9d90 (61 bytes): compiler-generated static-initializer thunk.
// Lazily creates the manager singleton (global @ 0x14219e5c0) via sub_141169070(&mgr @ 0x143204b40), then
// registers a named handler (name @ 0x1420baf00, handler sub_14094cc20) with it via sub_14116b200 (tail call).
#include "global_names.h"  // global names
extern "C" {
extern void* DAT_14219e5c0;
extern char DAT_143204b40[];
extern char str_1420baf00[];
void* UIManager_ctor(void* arg);
void LoadingMenu_ctor_4cc20();
void UI_Register(void* mgr, const char* name, void (*handler)());
}
extern "C" void sub_1400b9d90()
{
    if (!UI_pInstance)
        UI_pInstance = UIManager_ctor(DAT_143204b40);
    UI_Register(UI_pInstance, str_1420baf00, LoadingMenu_ctor_4cc20);
}
