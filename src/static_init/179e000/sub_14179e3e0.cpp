// name: Setting_bEnableSixaxisMagicAiming_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b88c0 is the setting "bEnableSixaxisMagicAiming:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b88c0[];

extern "C" void sub_14179e3e0() {
    DestroySetting<IniSettings>(DAT_1420b88c0);
}
