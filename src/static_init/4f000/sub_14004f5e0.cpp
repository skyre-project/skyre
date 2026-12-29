// name: Setting_fShieldBashPCMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5eb0 is the setting "fShieldBashPCMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5eb0[];
extern "C" void dtor_141769530();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f5e0() throw(...) {
    AddSetting<GameSettings>(fShieldBashPCMin_Setting);
    crt_atexit(dtor_141769530);
}
