// name: Setting_iXPRewardHackComputerVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b26b8 is the setting "iXPRewardHackComputerVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b26b8[];
extern "C" void dtor_14178c510();
extern "C" int atexit(void (*)());

extern "C" void sub_140086400() throw(...) {
    AddSetting<GameSettings>(iXPRewardHackComputerVeryEasy_Setting);
    atexit(dtor_14178c510);
}
