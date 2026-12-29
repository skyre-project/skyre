// name: Setting_iXPRewardKillOpponentVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b25b0 is the setting "iXPRewardKillOpponentVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b25b0[];
extern "C" void dtor_14178c880();
extern "C" int atexit(void (*)());

extern "C" void sub_1400868d0() throw(...) {
    AddSetting<GameSettings>(iXPRewardKillOpponentVeryHard_Setting);
    atexit(dtor_14178c880);
}
