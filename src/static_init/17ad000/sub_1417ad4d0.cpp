// name: Setting_fObjectLODMax_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc848 is the setting "fObjectLODMax:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc848[];

extern "C" void sub_1417ad4d0() {
    DestroySetting<IniSettings>(fObjectLODMax_LOD_Setting);
}
