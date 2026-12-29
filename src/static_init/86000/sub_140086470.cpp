// name: Setting_iXPRewardHackComputerVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2718 is the setting "iXPRewardHackComputerVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2718[];
extern "C" void dtor_14178c560();
extern "C" int atexit(void (*)());

extern "C" void sub_140086470() throw(...) {
    AddSetting<GameSettings>(iXPRewardHackComputerVeryHard_Setting);
    atexit(dtor_14178c560);
}
