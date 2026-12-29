// name: Setting_uMaxSkinDecalPerActor_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079268 is the setting "uMaxSkinDecalPerActor:Decals")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079268[];

extern "C" void sub_141741a60() {
    DestroySetting<IniSettings>(uMaxSkinDecalPerActor_Decals_Setting);
}
