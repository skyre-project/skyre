// name: Setting_fShieldBashMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e80 is the setting "fShieldBashMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5e80[];
extern "C" void dtor_141769490();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f4e0() throw(...) {
    AddSetting<GameSettings>(fShieldBashMin_Setting);
    crt_atexit(dtor_141769490);
}
