// name: Setting_fGrassStartFadeDistance_Grass_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420793e0 is the setting "fGrassStartFadeDistance:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420793e0[];

extern "C" void sub_1417420a0() {
    DestroySetting<IniPrefSettings>(fGrassStartFadeDistance_Grass_Setting);
}
