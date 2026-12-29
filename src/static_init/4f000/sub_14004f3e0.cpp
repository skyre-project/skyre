// name: Setting_fShieldBaseFactor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e30 is the setting "fShieldBaseFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7e30[];
extern "C" void dtor_1417693f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f3e0() throw(...) {
    AddSetting<GameSettings>(fShieldBaseFactor_Setting);
    crt_atexit(dtor_1417693f0);
}
