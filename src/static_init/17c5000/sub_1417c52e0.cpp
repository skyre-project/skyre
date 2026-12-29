// name: Setting_fSnowSSSDepthDiff_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8bc0 is the setting "fSnowSSSDepthDiff:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8bc0[];

extern "C" void sub_1417c52e0() {
    DestroySetting<IniSettings>(fSnowSSSDepthDiff_Display_Setting);
}
