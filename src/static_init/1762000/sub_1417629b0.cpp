// name: Setting_fBlockWeaponBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e48 is the setting "fBlockWeaponBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7e48[];

extern "C" void sub_1417629b0() {
    DestroySetting<GameSettings>(fBlockWeaponBase_Setting);
}
