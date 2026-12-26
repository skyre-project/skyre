// name: Setting_fLinearValue_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad48 is the setting "fLinearValue:bLightAttenuation")
#include "types/SettingInit.h"
extern "C" char DAT_14207ad48[];

extern "C" void sub_141746400() {
    DestroySetting<IniSettings>(DAT_14207ad48);
}
