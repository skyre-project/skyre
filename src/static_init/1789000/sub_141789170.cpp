// name: Setting_fBlinkDownTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0340 is the setting "fBlinkDownTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0340[];

extern "C" void sub_141789170() {
    DestroySetting<GameSettings>(DAT_1420b0340);
}
