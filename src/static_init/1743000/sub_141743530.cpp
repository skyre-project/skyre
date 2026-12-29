// name: Setting_bUseBodyMorphs_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079dd8 is the setting "bUseBodyMorphs:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079dd8[];

extern "C" void sub_141743530() {
    DestroySetting<IniSettings>(bUseBodyMorphs_General_Setting);
}
