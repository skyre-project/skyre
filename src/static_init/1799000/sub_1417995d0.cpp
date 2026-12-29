// name: Setting_iMinBonesToGenerateWhileSitting_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6c20 is the setting "iMinBonesToGenerateWhileSitting:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6c20[];

extern "C" void sub_1417995d0() {
    DestroySetting<IniSettings>(iMinBonesToGenerateWhileSitting_Animation_Setting);
}
