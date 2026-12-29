// name: Setting_fCloakEffectUpdateInterval_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b48d0 is the setting "fCloakEffectUpdateInterval:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b48d0[];

extern "C" void sub_141791d90() {
    DestroySetting<IniSettings>(fCloakEffectUpdateInterval_General_Setting);
}
