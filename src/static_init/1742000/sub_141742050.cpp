// name: Setting_fGrassMinStartFadeDistance_Grass_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420793b0 is the setting "fGrassMinStartFadeDistance:Grass")
#include "types/SettingInit.h"
extern "C" char DAT_1420793b0[];

extern "C" void sub_141742050() {
    DestroySetting<IniPrefSettings>(DAT_1420793b0);
}
