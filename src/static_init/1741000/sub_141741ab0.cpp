// name: Setting_uMaxSkinDecals_Decals_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142079250 is the setting "uMaxSkinDecals:Decals")
#include "types/SettingInit.h"
extern "C" char DAT_142079250[];

extern "C" void sub_141741ab0() {
    DestroySetting<IniPrefSettings>(DAT_142079250);
}
