// name: Setting_iXPRewardHackComputerEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b26d0 is the setting "iXPRewardHackComputerEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b26d0[];
extern "C" void dtor_14178c470();
extern "C" int atexit(void (*)());

extern "C" void sub_140086320() throw(...) {
    AddSetting<GameSettings>(iXPRewardHackComputerEasy_Setting);
    atexit(dtor_14178c470);
}
