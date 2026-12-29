// name: Setting_sTimeSpanSunrise_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a5b8 is the setting "sTimeSpanSunrise")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a5b8[];

extern "C" void sub_141744f60() {
    DestroySetting<GameSettings>(sTimeSpanSunrise_Setting);
}
