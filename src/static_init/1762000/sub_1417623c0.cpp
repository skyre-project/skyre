// name: Setting_fArrowOptimalDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a64e0 is the setting "fArrowOptimalDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a64e0[];

extern "C" void sub_1417623c0() {
    DestroySetting<GameSettings>(DAT_1420a64e0);
}
