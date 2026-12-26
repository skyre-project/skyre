// name: Setting_fMountedAttackRange_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9e60 is the setting "fMountedAttackRange:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9e60[];

extern "C" void sub_1417a1da0() {
    DestroySetting<IniSettings>(DAT_1420b9e60);
}
