// name: Setting_iXPRewardPickLockEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b27c0 is the setting "iXPRewardPickLockEasy")
#include "types/SettingInit.h"
extern "C" char DAT_1420b27c0[];
extern "C" void dtor_14178c920();
extern "C" int atexit(void (*)());

extern "C" void sub_1400869b0() throw(...) {
    AddSetting<GameSettings>(DAT_1420b27c0);
    atexit(dtor_14178c920);
}
