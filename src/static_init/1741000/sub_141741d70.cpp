// name: Setting_bAllowCreateGrass_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420794a0 is the setting "bAllowCreateGrass:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420794a0[];

extern "C" void sub_141741d70() {
    DestroySetting<IniSettings>(bAllowCreateGrass_Grass_Setting);
}
