// name: Setting_iXPRewardKillOpponentAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2580 is the setting "iXPRewardKillOpponentAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2580[];
extern "C" void dtor_14178c740();
extern "C" int atexit(void (*)());

extern "C" void sub_140086710() throw(...) {
    AddSetting<GameSettings>(iXPRewardKillOpponentAverage_Setting);
    atexit(dtor_14178c740);
}
