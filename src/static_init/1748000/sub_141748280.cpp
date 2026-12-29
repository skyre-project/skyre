// name: Setting_bCurrentCellOnly_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b878 is the setting "bCurrentCellOnly:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b878[];

extern "C" void sub_141748280() {
    DestroySetting<IniSettings>(bCurrentCellOnly_Landscape_Setting);
}
