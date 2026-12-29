// name: Setting_fPowerAttackCoolDownTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5298 is the setting "fPowerAttackCoolDownTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5298[];
extern "C" void dtor_141768ea0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004eb60() throw(...) {
    AddSetting<GameSettings>(fPowerAttackCoolDownTime_Setting);
    crt_atexit(dtor_141768ea0);
}
