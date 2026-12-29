// name: Setting_fSparklesDensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d88c0 is the setting "fSparklesDensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d88c0[];

extern "C" void sub_1417c4bb0() {
    DestroySetting<IniSettings>(fSparklesDensity_Display_Setting);
}
