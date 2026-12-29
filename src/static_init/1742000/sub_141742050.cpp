// name: Setting_fGrassMinStartFadeDistance_Grass_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420793b0 is the setting "fGrassMinStartFadeDistance:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420793b0[];

extern "C" void sub_141742050() {
    DestroySetting<IniPrefSettings>(fGrassMinStartFadeDistance_Grass_Setting);
}
