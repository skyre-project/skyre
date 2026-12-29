// name: Setting_sArmorRating_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd68 is the setting "sArmorRating")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afd68[];

extern "C" void sub_14177c4a0() {
    DestroySetting<GameSettings>(sArmorRating_Setting);
}
