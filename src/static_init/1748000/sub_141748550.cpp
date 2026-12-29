// name: Setting_iLandBorder1R_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b8c0 is the setting "iLandBorder1R:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b8c0[];

extern "C" void sub_141748550() {
    DestroySetting<IniSettings>(iLandBorder1R_Landscape_Setting);
}
