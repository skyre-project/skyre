// name: Setting_iXPRewardPickLockHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b27f0 is the setting "iXPRewardPickLockHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b27f0[];
extern "C" void dtor_14178c970();
extern "C" int atexit(void (*)());

extern "C" void sub_140086a20() throw(...) {
    AddSetting<GameSettings>(iXPRewardPickLockHard_Setting);
    atexit(dtor_14178c970);
}
