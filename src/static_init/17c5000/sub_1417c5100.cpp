// name: Setting_fIndIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8ae8 is the setting "fIndIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8ae8[];

extern "C" void sub_1417c5100() {
    DestroySetting<IniSettings>(fIndIntensity_Display_Setting);
}
