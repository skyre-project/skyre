// name: Setting_fFadeOutThreshold_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420778f8 is the setting "fFadeOutThreshold:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420778f8[];

extern "C" void sub_14173f050() {
    DestroySetting<IniSettings>(DAT_1420778f8);
}
