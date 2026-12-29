// name: Setting_iXPRewardKillNPCAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b25f8 is the setting "iXPRewardKillNPCAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b25f8[];
extern "C" void dtor_14178c5b0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400864e0() throw(...) {
    AddSetting<GameSettings>(iXPRewardKillNPCAverage_Setting);
    atexit(dtor_14178c5b0);
}
