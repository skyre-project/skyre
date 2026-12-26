// name: Setting_bSkinnedDecals_Decals_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420792c8 is the setting "bSkinnedDecals:Decals")
#include "types/SettingInit.h"
extern "C" char DAT_1420792c8[];

extern "C" void sub_141741920() {
    DestroySetting<IniPrefSettings>(DAT_1420792c8);
}
