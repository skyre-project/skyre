// name: Setting_fRThumbDeadzone_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccd98 is the setting "fRThumbDeadzone:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ccd98[];

extern "C" void sub_1417b1440() {
    DestroySetting<IniSettings>(fRThumbDeadzone_Controls_Setting);
}
