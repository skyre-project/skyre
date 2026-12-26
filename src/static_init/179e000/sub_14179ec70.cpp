// name: Setting_fHeadingAxisDeadzone_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8338 is the setting "fHeadingAxisDeadzone:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8338[];

extern "C" void sub_14179ec70() {
    DestroySetting<IniSettings>(DAT_1420b8338);
}
