// name: Setting_f1stVertDampeningSpringConstant_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba090 is the setting "f1stVertDampeningSpringConstant:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba090[];

extern "C" void sub_1417a32b0() {
    DestroySetting<IniSettings>(DAT_1420ba090);
}
