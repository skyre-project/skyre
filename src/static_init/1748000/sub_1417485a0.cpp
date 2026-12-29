// name: Setting_iLandBorder2B_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b938 is the setting "iLandBorder2B:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b938[];

extern "C" void sub_1417485a0() {
    DestroySetting<IniSettings>(iLandBorder2B_Landscape_Setting);
}
