// name: Setting_iXPRewardPickLockVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2808 is the setting "iXPRewardPickLockVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2808[];
extern "C" void dtor_14178ca10();
extern "C" int atexit(void (*)());

extern "C" void sub_140086b00() throw(...) {
    AddSetting<GameSettings>(iXPRewardPickLockVeryHard_Setting);
    atexit(dtor_14178ca10);
}
