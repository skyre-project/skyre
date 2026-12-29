// name: Setting_iXPRewardKillNPCVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2628 is the setting "iXPRewardKillNPCVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2628[];
extern "C" void dtor_14178c6f0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400866a0() throw(...) {
    AddSetting<GameSettings>(iXPRewardKillNPCVeryHard_Setting);
    atexit(dtor_14178c6f0);
}
