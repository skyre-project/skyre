// name: Setting_fSlowVanityIncrement_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077c70 is the setting "fSlowVanityIncrement:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_142077c70[];

extern "C" void sub_14173f460() {
    DestroySetting<IniSettings>(DAT_142077c70);
}
