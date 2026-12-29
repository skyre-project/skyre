// name: Setting_f1stHorzDampeningSpringConstant_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba0c0 is the setting "f1stHorzDampeningSpringConstant:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba0c0[];

extern "C" void sub_1417a2f40() {
    DestroySetting<IniSettings>(f1stHorzDampeningSpringConstant_Camera_Setting);
}
