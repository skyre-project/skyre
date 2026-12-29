// name: Setting_fMaximumWind_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ec8 is the setting "fMaximumWind")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8ec8[];

extern "C" void sub_141771280() {
    DestroySetting<GameSettings>(fMaximumWind_Setting);
}
