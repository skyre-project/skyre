// name: Setting_bUseSunbeams_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b60e0 is the setting "bUseSunbeams:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420b60e0[];

extern "C" void sub_141795600() {
    DestroySetting<IniSettings>(DAT_1420b60e0);
}
