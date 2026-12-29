// name: Setting_sLockpickInsufficientPerks_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac180 is the setting "sLockpickInsufficientPerks")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac180[];
extern "C" void dtor_141781630();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073f50() throw(...) {
    AddSetting<GameSettings>(sLockpickInsufficientPerks_Setting);
    crt_atexit(dtor_141781630);
}
