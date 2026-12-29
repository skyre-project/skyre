// name: Setting_iSnowSSSCurrentColor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8bf0 is the setting "iSnowSSSCurrentColor:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8bf0[];

extern "C" void sub_1417c5380() {
    DestroySetting<IniSettings>(iSnowSSSCurrentColor_Display_Setting);
}
