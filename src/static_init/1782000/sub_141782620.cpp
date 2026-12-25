// name: Setting_sNoChildUse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af780 is the setting "sNoChildUse")
// sub_141782620: set global settings vtable, register via GameSettingCollection vfunc+0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af780;

extern "C" void sub_141782620(void) {
    try {
        DAT_1420af780 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420af780);
        ((Setting*)&DAT_1420af780)->Destroy();
    } catch (...) {
        throw;
    }
}
