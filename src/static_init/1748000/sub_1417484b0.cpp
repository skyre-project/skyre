// name: Setting_iLandBorder1B_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b8f0 is the setting "iLandBorder1B:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b8f0[];

extern "C" void sub_1417484b0() {
    DestroySetting<IniSettings>(iLandBorder1B_Landscape_Setting);
}
