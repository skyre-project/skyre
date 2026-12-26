// name: Setting_bEnableGrassFade_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420794e8 is the setting "bEnableGrassFade:Grass")
#include "types/SettingInit.h"
extern "C" char DAT_1420794e8[];

extern "C" void sub_141741e60() {
    DestroySetting<IniSettings>(DAT_1420794e8);
}
