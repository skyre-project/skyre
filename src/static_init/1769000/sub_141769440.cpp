// name: Setting_fShieldBashMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e98 is the setting "fShieldBashMax")
// sub_141769440: init global GameSettingCollection setting vtable, call virtual +0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5e98;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141769440(void) {
    try {
        DAT_1420a5e98 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a5e98);
        ((Setting*)&DAT_1420a5e98)->Destroy();
    } catch (...) {
        throw;
    }
}
