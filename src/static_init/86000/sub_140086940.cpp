// name: Setting_iXPRewardPickLockAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b27d8 is the setting "iXPRewardPickLockAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b27d8[];
extern "C" void dtor_14178c8d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140086940() throw(...) {
    AddSetting<GameSettings>(iXPRewardPickLockAverage_Setting);
    atexit(dtor_14178c8d0);
}
