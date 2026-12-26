// name: Setting_bDecalOcclusionQuery_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079328 is the setting "bDecalOcclusionQuery:Decals")
#include "types/SettingInit.h"
extern "C" char DAT_142079328[];

extern "C" void sub_141741b70() {
    DestroySetting<IniSettings>(DAT_142079328);
}
