// name: Setting_fTexturePctThreshold_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b8a8 is the setting "fTexturePctThreshold:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b8a8[];

extern "C" void sub_141748460() {
    DestroySetting<IniSettings>(fTexturePctThreshold_Grass_Setting);
}
