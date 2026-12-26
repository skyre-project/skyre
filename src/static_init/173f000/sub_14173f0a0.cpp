// name: Setting_fFadeOutTime_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077940 is the setting "fFadeOutTime:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_142077940[];

extern "C" void sub_14173f0a0() {
    DestroySetting<IniSettings>(DAT_142077940);
}
