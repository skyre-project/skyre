// name: Setting_iXPRewardKillOpponentEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2568 is the setting "iXPRewardKillOpponentEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2568[];
extern "C" void dtor_14178c790();
extern "C" int atexit(void (*)());

extern "C" void sub_140086780() throw(...) {
    AddSetting<GameSettings>(iXPRewardKillOpponentEasy_Setting);
    atexit(dtor_14178c790);
}
