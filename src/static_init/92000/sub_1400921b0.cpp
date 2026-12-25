// name: StaticInit_RegisterLoadWaitSpinner  // src: GUESS (confidence: medium) (lazily creates UIManager global, then registers LoadWaitSpinner::Create handler under a name)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Lazily creates the manager object (global @ 0x14219e5c0) via sub_141169070(&mgr @ 0x143204b40) and
// registers a named handler (name @ 0x1420b47e0, handler sub_1405b9520) with it via sub_14116b200.
#include "global_names.h"  // global names
extern "C" {
extern void* DAT_14219e5c0;
extern char DAT_143204b40[];
extern char str_1420b47e0[];
void* UIManager_ctor(void* arg);
void LoadWaitSpinner_Create();
void UI_Register(void* mgr, const char* name, void (*handler)());
}
extern "C" void sub_1400921b0()
{
    if (!UI_pInstance)
        UI_pInstance = UIManager_ctor(DAT_143204b40);
    UI_Register(UI_pInstance, g_LoadWaitSpinner_data, LoadWaitSpinner_Create);
}
