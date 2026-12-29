// name: Setting_fSmithingWeaponMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab60 is the setting "fSmithingWeaponMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aab60[];

extern "C" void sub_141773e90() {
    DestroySetting<GameSettings>(fSmithingWeaponMax_Setting);
}
