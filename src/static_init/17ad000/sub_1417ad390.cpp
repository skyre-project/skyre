// name: Setting_fItemLODMax_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc878 is the setting "fItemLODMax:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc878[];

extern "C" void sub_1417ad390() {
    DestroySetting<IniSettings>(fItemLODMax_LOD_Setting);
}
