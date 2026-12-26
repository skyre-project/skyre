// name: Setting_bDisableNPCAttacks_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b69f8 is the setting "bDisableNPCAttacks:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b69f8[];

extern "C" void sub_141798470() {
    DestroySetting<IniSettings>(DAT_1420b69f8);
}
