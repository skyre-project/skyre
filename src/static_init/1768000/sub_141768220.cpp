// name: Setting_fMaxArmorRating_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d40 is the setting "fMaxArmorRating")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7d40[];

extern "C" void sub_141768220() {
    DestroySetting<GameSettings>(fMaxArmorRating_Setting);
}
