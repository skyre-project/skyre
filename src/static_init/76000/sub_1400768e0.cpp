// name: Setting_sNone_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abdf0 is the setting "sNone")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abdf0[];
extern "C" void dtor_1417833e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400768e0() throw(...) {
    AddSetting<GameSettings>(sNone_Setting);
    crt_atexit(dtor_1417833e0);
}
