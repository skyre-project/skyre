// name: Setting_iXPLevelHackComputerVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b26a0 is the setting "iXPLevelHackComputerVeryHard")
#include "types/SettingInit.h"
extern "C" char DAT_1420b26a0[];

extern "C" void sub_14178bd90() {
    DestroySetting<GameSettings>(DAT_1420b26a0);
}
