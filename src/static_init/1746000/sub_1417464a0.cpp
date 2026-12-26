// name: Setting_fQuadraticValue_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad60 is the setting "fQuadraticValue:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char DAT_14207ad60[];

extern "C" void sub_1417464a0() {
    DestroySetting<IniSettings>(DAT_14207ad60);
}
