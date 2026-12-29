// name: Setting_fSnowSSSColorR_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8b60 is the setting "fSnowSSSColorR:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b60[];

extern "C" void sub_1417c5240() {
    DestroySetting<IniSettings>(fSnowSSSColorR_Display_Setting);
}
