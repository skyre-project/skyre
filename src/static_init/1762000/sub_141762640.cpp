// name: Setting_fAutoAimScreenPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a52e0 is the setting "fAutoAimScreenPercentage")
#include "types/SettingInit.h"
extern "C" char DAT_1420a52e0[];

extern "C" void sub_141762640() {
    DestroySetting<GameSettings>(DAT_1420a52e0);
}
