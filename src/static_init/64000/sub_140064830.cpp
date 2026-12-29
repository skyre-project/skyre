// name: Setting_iXPRewardPickLock_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9fa8 is the setting "iXPRewardPickLock")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9fa8[];
extern "C" void dtor_141776eb0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140064830() throw(...) {
    AddSetting<GameSettings>(iXPRewardPickLock_Setting);
    crt_atexit(dtor_141776eb0);
}
