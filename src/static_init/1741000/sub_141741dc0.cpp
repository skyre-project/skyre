// name: Setting_bAllowLoadGrass_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420794b8 is the setting "bAllowLoadGrass:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420794b8[];

extern "C" void sub_141741dc0() {
    DestroySetting<IniSettings>(bAllowLoadGrass_Grass_Setting);
}
