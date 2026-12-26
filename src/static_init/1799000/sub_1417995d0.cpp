// name: Setting_iMinBonesToGenerateWhileSitting_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6c20 is the setting "iMinBonesToGenerateWhileSitting:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6c20[];

extern "C" void sub_1417995d0() {
    DestroySetting<IniSettings>(DAT_1420b6c20);
}
