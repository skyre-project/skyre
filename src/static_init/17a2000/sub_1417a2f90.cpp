// name: Setting_f1stHorzDampeningVelocityDampening_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba0d8 is the setting "f1stHorzDampeningVelocityDampening:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba0d8[];

extern "C" void sub_1417a2f90() {
    DestroySetting<IniSettings>(f1stHorzDampeningVelocityDampening_Camera_Setting);
}
