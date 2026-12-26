// name: Setting_bForceNPCsUseAmmo_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b320 is the setting "bForceNPCsUseAmmo:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_14207b320[];

extern "C" void sub_141747250() {
    DestroySetting<IniSettings>(DAT_14207b320);
}
