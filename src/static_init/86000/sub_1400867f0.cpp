// name: Setting_iXPRewardKillOpponentHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2598 is the setting "iXPRewardKillOpponentHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2598[];
extern "C" void dtor_14178c7e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400867f0() throw(...) {
    AddSetting<GameSettings>(iXPRewardKillOpponentHard_Setting);
    atexit(dtor_14178c7e0);
}
