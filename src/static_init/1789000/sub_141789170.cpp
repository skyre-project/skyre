// name: Setting_fBlinkDownTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0340 is the setting "fBlinkDownTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0340[];

extern "C" void sub_141789170() {
    DestroySetting<GameSettings>(fBlinkDownTime_Setting);
}
