// name: Setting_fFilteringAlphaThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8fe0 is the setting "fFilteringAlphaThreshold:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8fe0[];

extern "C" void sub_1417c6010() {
    DestroySetting<IniSettings>(fFilteringAlphaThreshold_Display_Setting);
}
