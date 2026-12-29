// name: Setting_iXPRewardPickLockVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b27a8 is the setting "iXPRewardPickLockVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b27a8[];
extern "C" void dtor_14178c9c0();
extern "C" int atexit(void (*)());

extern "C" void sub_140086a90() throw(...) {
    AddSetting<GameSettings>(iXPRewardPickLockVeryEasy_Setting);
    atexit(dtor_14178c9c0);
}
