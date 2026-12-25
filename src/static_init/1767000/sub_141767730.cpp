// name: Setting_fGunSpreadWalkMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a77e8 is the setting "fGunSpreadWalkMult")
// sub_141767730: init SettingT<GameSettingCollection> global, register via GameSettingCollection vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a77e8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141767730(void) {
    try {
        *(char**)DAT_1420a77e8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(DAT_1420a77e8);
        ((Setting*)DAT_1420a77e8)->Destroy();
    } catch (...) {
        throw;
    }
}
