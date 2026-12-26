// name: Setting_iXPLevelHackComputerVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2640 is the setting "iXPLevelHackComputerVeryEasy")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2640[];

extern "C" void sub_14178bd40() {
    DestroySetting<GameSettings>(DAT_1420b2640);
}
