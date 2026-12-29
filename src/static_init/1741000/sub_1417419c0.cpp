// name: Setting_uMaxDecals_Decals_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142079238 is the setting "uMaxDecals:Decals")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079238[];

extern "C" void sub_1417419c0() {
    DestroySetting<IniPrefSettings>(uMaxDecals_Decals_Setting);
}
