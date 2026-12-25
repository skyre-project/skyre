// name: UIManager_InitAndRegisterHandler  // src: GUESS (confidence: medium) (lazily constructs the UIManager singleton via its constructor, then registers a named handler on it)
// sub_1400b9200 (SkyrimSE.exe 1.7.104.0, 61 bytes): compiler-generated static-initializer thunk.
// Lazily creates the manager object (global @ 0x14219e5c0) via sub_141169070(&mgr @ 0x143204b40) and
// registers a named handler (name @ 0x1420baea8, handler sub_140946710) with it via the register call (tail call).
#include "global_names.h"  // global names
extern "C" {
extern void* DAT_14219e5c0;
extern char DAT_143204b40[];
extern char str_1420baea8[];
void* UIManager_ctor(void* arg);
void InventoryMenu_Create();
void UI_Register(void* mgr, const char* name, void (*handler)());
}
extern "C" void sub_1400b9200()
{
    if (!UI_pInstance)
        UI_pInstance = UIManager_ctor(DAT_143204b40);
    UI_Register(UI_pInstance, str_1420baea8, InventoryMenu_Create);
}
