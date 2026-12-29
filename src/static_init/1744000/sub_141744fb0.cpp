// name: Setting_sTimeSpanSunset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a6d8 is the setting "sTimeSpanSunset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a6d8[];

extern "C" void sub_141744fb0() {
    DestroySetting<GameSettings>(sTimeSpanSunset_Setting);
}
