// name: Setting_bGenerateGrassDataFiles_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079488 is the setting "bGenerateGrassDataFiles:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079488[];

extern "C" void sub_141741eb0() {
    DestroySetting<IniSettings>(bGenerateGrassDataFiles_Grass_Setting);
}
