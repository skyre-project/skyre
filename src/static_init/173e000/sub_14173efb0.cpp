// name: Setting_fFadeInThreshold_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077910 is the setting "fFadeInThreshold:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077910[];

extern "C" void sub_14173efb0() {
    DestroySetting<IniSettings>(fFadeInThreshold_LOD_Setting);
}
