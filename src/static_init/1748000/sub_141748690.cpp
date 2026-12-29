// name: Setting_iMaxGrassTypesPerTexure_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b890 is the setting "iMaxGrassTypesPerTexure:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b890[];

extern "C" void sub_141748690() {
    DestroySetting<IniSettings>(iMaxGrassTypesPerTexure_Grass_Setting);
}
