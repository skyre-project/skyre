// name: Setting_sLockBroken_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420accd8 is the setting "sLockBroken")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420accd8[];
extern "C" void dtor_141781590();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073e70() throw(...) {
    AddSetting<GameSettings>(sLockBroken_Setting);
    crt_atexit(dtor_141781590);
}
