// name: Setting_iXPRewardKillOpponentVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2550 is the setting "iXPRewardKillOpponentVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2550[];
extern "C" void dtor_14178c830();
extern "C" int atexit(void (*)());

extern "C" void sub_140086860() throw(...) {
    AddSetting<GameSettings>(iXPRewardKillOpponentVeryEasy_Setting);
    atexit(dtor_14178c830);
}
