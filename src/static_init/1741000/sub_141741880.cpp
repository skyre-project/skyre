// name: Setting_bDecals_Decals_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420792b0 is the setting "bDecals:Decals")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420792b0[];

extern "C" void sub_141741880() {
    DestroySetting<IniPrefSettings>(bDecals_Decals_Setting);
}
