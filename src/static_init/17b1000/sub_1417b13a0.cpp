// name: Setting_fLThumbDeadzone_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccd80 is the setting "fLThumbDeadzone:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420ccd80[];

extern "C" void sub_1417b13a0() {
    DestroySetting<IniSettings>(DAT_1420ccd80);
}
