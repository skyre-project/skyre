// name: Setting_fConstantValue_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad78 is the setting "fConstantValue:bLightAttenuation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ad78[];

extern "C" void sub_141746360() {
    DestroySetting<IniSettings>(fConstantValue_bLightAttenuation_Setting);
}
