// name: Setting_fShockCoreColorG_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab5f8 is the setting "fShockCoreColorG")
// sub_141779890: init global setting vptr, register via collection vcall slot 0x10, then finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab5f8;

extern "C" void sub_141779890(void) {
    try {
        DAT_1420ab5f8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ab5f8);
        ((Setting*)&DAT_1420ab5f8)->Destroy();
    } catch (...) {
        throw;
    }
}
