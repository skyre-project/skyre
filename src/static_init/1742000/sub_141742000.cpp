// name: Setting_fGrassMaxStartFadeDistance_Grass_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420793c8 is the setting "fGrassMaxStartFadeDistance:Grass")
#include "types/SettingInit.h"
extern "C" char DAT_1420793c8[];

extern "C" void sub_141742000() {
    DestroySetting<IniPrefSettings>(DAT_1420793c8);
}
