// name: Setting_fIBLFLightsRangeDownshift_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8520 is the setting "fIBLFLightsRangeDownshift:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8520[];

extern "C" void sub_1417c4020() {
    DestroySetting<IniSettings>(fIBLFLightsRangeDownshift_Display_Setting);
}
