// name: Setting_bDecalOcclusionQuery_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079328 is the setting "bDecalOcclusionQuery:Decals")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079328[];

extern "C" void sub_141741b70() {
    DestroySetting<IniSettings>(bDecalOcclusionQuery_Decals_Setting);
}
