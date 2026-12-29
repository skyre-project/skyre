// name: Setting_iXPRewardKillNPCVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b25c8 is the setting "iXPRewardKillNPCVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b25c8[];
extern "C" void dtor_14178c6a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140086630() throw(...) {
    AddSetting<GameSettings>(iXPRewardKillNPCVeryEasy_Setting);
    atexit(dtor_14178c6a0);
}
