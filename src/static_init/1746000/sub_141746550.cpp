// name: Setting_bUseLinear_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207adf0 is the setting "bUseLinear:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char Setting_bUseLinear_bLightAttenuation[];

extern "C" void sub_141746550() {
    DestroySetting<IniSettings>(Setting_bUseLinear_bLightAttenuation);
}
