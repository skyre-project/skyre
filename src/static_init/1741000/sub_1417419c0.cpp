// name: Setting_uMaxDecals_Decals_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142079238 is the setting "uMaxDecals:Decals")
#include "types/SettingInit.h"
extern "C" char DAT_142079238[];

extern "C" void sub_1417419c0() {
    DestroySetting<IniPrefSettings>(DAT_142079238);
}
