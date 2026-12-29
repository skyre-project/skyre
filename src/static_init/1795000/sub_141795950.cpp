// name: Setting_fLODFadeOutItemMultCity_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ee8 is the setting "fLODFadeOutItemMultCity:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5ee8[];

extern "C" void sub_141795950() {
    DestroySetting<IniSettings>(fLODFadeOutItemMultCity_LOD_Setting);
}
