// name: Setting_bForceNPCsUseAmmo_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b320 is the setting "bForceNPCsUseAmmo:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b320[];

extern "C" void sub_141747250() {
    DestroySetting<IniSettings>(bForceNPCsUseAmmo_Combat_Setting);
}
