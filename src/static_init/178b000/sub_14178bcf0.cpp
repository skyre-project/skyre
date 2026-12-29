// name: Setting_iXPLevelHackComputerHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2688 is the setting "iXPLevelHackComputerHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2688[];

extern "C" void sub_14178bcf0() {
    DestroySetting<GameSettings>(iXPLevelHackComputerHard_Setting);
}
