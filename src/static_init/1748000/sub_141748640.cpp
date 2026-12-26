// name: Setting_iLandBorder2R_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b908 is the setting "iLandBorder2R:Landscape")
#include "types/SettingInit.h"
extern "C" char DAT_14207b908[];

extern "C" void sub_141748640() {
    DestroySetting<IniSettings>(DAT_14207b908);
}
