// name: Setting_fFilteringWaterDepthThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8fc8 is the setting "fFilteringWaterDepthThreshold:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8fc8[];

extern "C" void sub_1417c6060() {
    DestroySetting<IniSettings>(fFilteringWaterDepthThreshold_Display_Setting);
}
