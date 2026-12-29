// name: Setting_fSnowGeometrySpecPower_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e00 is the setting "fSnowGeometrySpecPower:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8e00[];

extern "C" void sub_1417c5a70() {
    DestroySetting<IniSettings>(fSnowGeometrySpecPower_Display_Setting);
}
