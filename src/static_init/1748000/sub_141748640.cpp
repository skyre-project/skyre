// name: Setting_iLandBorder2R_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b908 is the setting "iLandBorder2R:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b908[];

extern "C" void sub_141748640() {
    DestroySetting<IniSettings>(iLandBorder2R_Landscape_Setting);
}
