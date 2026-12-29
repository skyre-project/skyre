// name: Setting_fSnowSSSColorG_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8b78 is the setting "fSnowSSSColorG:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b78[];

extern "C" void sub_1417c51f0() {
    DestroySetting<IniSettings>(fSnowSSSColorG_Display_Setting);
}
