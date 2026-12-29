// name: Setting_uLockedTerrainLOD_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3460 is the setting "uLockedTerrainLOD:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3460[];

extern "C" void sub_14178eb70() {
    DestroySetting<IniSettings>(uLockedTerrainLOD_MapMenu_Setting);
}
