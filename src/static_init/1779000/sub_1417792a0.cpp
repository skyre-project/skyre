// name: Setting_fMagicWardPowerMaxMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb50 is the setting "fMagicWardPowerMaxMult")
// sub_1417792a0: init GameSettingCollection setting global (vtbl store, getter, vfunc +0x10, dtor).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420abb50;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417792a0(void) {
    try {
        DAT_1420abb50 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420abb50);
        ((Setting*)&DAT_1420abb50)->Destroy();
    } catch (...) {
        throw;
    }
}
