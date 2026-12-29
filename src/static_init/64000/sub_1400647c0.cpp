// name: Setting_iXPRewardKillOpponent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f90 is the setting "iXPRewardKillOpponent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9f90[];
extern "C" void dtor_141776e60();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400647c0() throw(...) {
    AddSetting<GameSettings>(iXPRewardKillOpponent_Setting);
    crt_atexit(dtor_141776e60);
}
