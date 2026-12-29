// name: Setting_iXPRewardHackComputerHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2700 is the setting "iXPRewardHackComputerHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2700[];
extern "C" void dtor_14178c4c0();
extern "C" int atexit(void (*)());

extern "C" void sub_140086390() throw(...) {
    AddSetting<GameSettings>(iXPRewardHackComputerHard_Setting);
    atexit(dtor_14178c4c0);
}
