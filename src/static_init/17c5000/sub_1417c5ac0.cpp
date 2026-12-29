// name: Setting_fSnowNormalSpecPower_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e18 is the setting "fSnowNormalSpecPower:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8e18[];

extern "C" void sub_1417c5ac0() {
    DestroySetting<IniSettings>(fSnowNormalSpecPower_Display_Setting);
}
