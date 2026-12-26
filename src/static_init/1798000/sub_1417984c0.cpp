// name: Setting_bDismemberOneLimb_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b68d8 is the setting "bDismemberOneLimb:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b68d8[];

extern "C" void sub_1417984c0() {
    DestroySetting<IniSettings>(DAT_1420b68d8);
}
