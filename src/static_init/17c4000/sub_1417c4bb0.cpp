// name: Setting_fSparklesDensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d88c0 is the setting "fSparklesDensity:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d88c0[];

extern "C" void sub_1417c4bb0() {
    DestroySetting<IniSettings>(DAT_1420d88c0);
}
