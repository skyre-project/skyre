// name: Setting_bAllowLoadGrass_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420794b8 is the setting "bAllowLoadGrass:Grass")
#include "types/SettingInit.h"
extern "C" char DAT_1420794b8[];

extern "C" void sub_141741dc0() {
    DestroySetting<IniSettings>(DAT_1420794b8);
}
