// name: Setting_bOutQuadInLin_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad90 is the setting "bOutQuadInLin:bLightAttenuation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ad90[];

extern "C" void sub_141746270() {
    DestroySetting<IniSettings>(bOutQuadInLin_bLightAttenuation_Setting);
}
