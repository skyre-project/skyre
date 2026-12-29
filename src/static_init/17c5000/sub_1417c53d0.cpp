// name: Setting_bTAAWater_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8cc8 is the setting "bTAAWater:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8cc8[];

extern "C" void sub_1417c53d0() {
    DestroySetting<IniSettings>(bTAAWater_Display_Setting);
}
