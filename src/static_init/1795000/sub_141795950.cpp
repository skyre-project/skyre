// name: Setting_fLODFadeOutItemMultCity_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ee8 is the setting "fLODFadeOutItemMultCity:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5ee8[];

extern "C" void sub_141795950() {
    DestroySetting<IniSettings>(DAT_1420b5ee8);
}
