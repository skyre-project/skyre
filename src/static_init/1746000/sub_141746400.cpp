// name: Setting_fLinearValue_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad48 is the setting "fLinearValue:bLightAttenuation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ad48[];

extern "C" void sub_141746400() {
    DestroySetting<IniSettings>(fLinearValue_bLightAttenuation_Setting);
}
