// name: Setting_fPhysicsDamageSpeedMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b88 is the setting "fPhysicsDamageSpeedMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6b88[];
extern "C" void dtor_1417689a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e360() throw(...) {
    AddSetting<GameSettings>(fPhysicsDamageSpeedMin_Setting);
    crt_atexit(dtor_1417689a0);
}
