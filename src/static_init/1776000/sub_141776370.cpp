// name: Setting_iPersuasionAngleMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8358 is the setting "iPersuasionAngleMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8358[];

extern "C" void sub_141776370() {
    DestroySetting<GameSettings>(DAT_1420a8358);
}
