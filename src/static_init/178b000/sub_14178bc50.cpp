// name: Setting_iXPLevelHackComputerAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2670 is the setting "iXPLevelHackComputerAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2670[];

extern "C" void sub_14178bc50() {
    DestroySetting<GameSettings>(iXPLevelHackComputerAverage_Setting);
}
