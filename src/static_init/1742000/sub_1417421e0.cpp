// name: Setting_iMinGrassSize_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079428 is the setting "iMinGrassSize:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079428[];

extern "C" void sub_1417421e0() {
    DestroySetting<IniSettings>(iMinGrassSize_Grass_Setting);
}
