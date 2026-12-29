// name: Setting_fDDOFFocusDuration_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b73f0 is the setting "fDDOFFocusDuration:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b73f0[];

extern "C" void sub_14179bda0() {
    DestroySetting<IniSettings>(fDDOFFocusDuration_Display_Setting);
}
