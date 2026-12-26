// name: Setting_uGridsToLoad_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ea8 is the setting "uGridsToLoad:General")
#include "types/SettingInit.h"
extern "C" char DAT_142079ea8[];

extern "C" void sub_1417436a0() {
    DestroySetting<IniSettings>(DAT_142079ea8);
}
