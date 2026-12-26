// name: Setting_bUseQuadratic_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ae08 is the setting "bUseQuadratic:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char Setting_bUseQuadratic_bLightAttenuation[];

extern "C" void sub_1417465a0() {
    DestroySetting<IniSettings>(Setting_bUseQuadratic_bLightAttenuation);
}
