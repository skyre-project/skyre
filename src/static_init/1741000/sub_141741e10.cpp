// name: Setting_bDrawShaderGrass_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079398 is the setting "bDrawShaderGrass:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079398[];

extern "C" void sub_141741e10() {
    DestroySetting<IniSettings>(bDrawShaderGrass_Grass_Setting);
}
