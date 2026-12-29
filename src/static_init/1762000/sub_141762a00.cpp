// name: Setting_fBlockWeaponScaling_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e60 is the setting "fBlockWeaponScaling")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char off_1420a7e60[];

extern "C" void sub_141762a00() {
    DestroySetting<GameSettings>(fBlockWeaponScaling_Setting);
}
