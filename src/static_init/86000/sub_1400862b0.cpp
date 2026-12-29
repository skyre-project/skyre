// name: Setting_iXPRewardHackComputerAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b26e8 is the setting "iXPRewardHackComputerAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b26e8[];
extern "C" void dtor_14178c420();
extern "C" int atexit(void (*)());

extern "C" void sub_1400862b0() throw(...) {
    AddSetting<GameSettings>(iXPRewardHackComputerAverage_Setting);
    atexit(dtor_14178c420);
}
