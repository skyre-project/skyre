// name: Setting_fDeathForceDamageMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7548 is the setting "fDeathForceDamageMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7548[];
extern "C" void dtor_1417664c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a860() throw(...) {
    AddSetting<GameSettings>(fDeathForceDamageMax_Setting);
    crt_atexit(dtor_1417664c0);
}
