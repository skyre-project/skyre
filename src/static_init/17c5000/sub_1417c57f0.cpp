// name: Setting_bEnableSnowMask_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8da0 is the setting "bEnableSnowMask:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8da0[];

extern "C" void sub_1417c57f0() {
    DestroySetting<IniSettings>(bEnableSnowMask_Display_Setting);
}
