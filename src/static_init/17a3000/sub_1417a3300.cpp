// name: Setting_f1stVertDampeningVelocityDampening_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba0a8 is the setting "f1stVertDampeningVelocityDampening:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba0a8[];

extern "C" void sub_1417a3300() {
    DestroySetting<IniSettings>(f1stVertDampeningVelocityDampening_Camera_Setting);
}
