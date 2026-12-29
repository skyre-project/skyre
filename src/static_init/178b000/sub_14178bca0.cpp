// name: Setting_iXPLevelHackComputerEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2658 is the setting "iXPLevelHackComputerEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2658[];

extern "C" void sub_14178bca0() {
    DestroySetting<GameSettings>(iXPLevelHackComputerEasy_Setting);
}
