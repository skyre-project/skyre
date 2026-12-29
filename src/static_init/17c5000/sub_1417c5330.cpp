// name: Setting_fSnowSSSStrength_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8ba8 is the setting "fSnowSSSStrength:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8ba8[];

extern "C" void sub_1417c5330() {
    DestroySetting<IniSettings>(fSnowSSSStrength_Display_Setting);
}
