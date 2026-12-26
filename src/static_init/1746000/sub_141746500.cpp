// name: Setting_bUseConstant_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207add8 is the setting "bUseConstant:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char Setting_bUseConstant_bLightAttenuation[];

extern "C" void sub_141746500() {
    DestroySetting<IniSettings>(Setting_bUseConstant_bLightAttenuation);
}
