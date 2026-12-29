// name: Setting_fSnowSSSColorB_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8b90 is the setting "fSnowSSSColorB:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b90[];

extern "C" void sub_1417c51a0() {
    DestroySetting<IniSettings>(fSnowSSSColorB_Display_Setting);
}
