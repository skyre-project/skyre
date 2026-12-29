// name: Setting_bDisplayLODLand_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5e28 is the setting "bDisplayLODLand:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5e28[];

extern "C" void sub_141794f70() {
    DestroySetting<IniSettings>(bDisplayLODLand_LOD_Setting);
}
