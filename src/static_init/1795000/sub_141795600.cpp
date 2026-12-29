// name: Setting_bUseSunbeams_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b60e0 is the setting "bUseSunbeams:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b60e0[];

extern "C" void sub_141795600() {
    DestroySetting<IniSettings>(bUseSunbeams_Display_Setting);
}
