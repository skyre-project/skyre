// name: Setting_fFirstPersonSittingAngleLimit_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba078 is the setting "fFirstPersonSittingAngleLimit:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba078[];

extern "C" void sub_1417a33a0() {
    DestroySetting<IniSettings>(DAT_1420ba078);
}
