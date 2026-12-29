// name: Setting_fDeathForceForceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7500 is the setting "fDeathForceForceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7500[];
extern "C" void dtor_1417665b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a9e0() throw(...) {
    AddSetting<GameSettings>(fDeathForceForceMin_Setting);
    crt_atexit(dtor_1417665b0);
}
