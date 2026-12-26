// name: Setting_sLarge_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abda8 is the setting "sLarge")
#include "types/SettingInit.h"
extern "C" char DAT_1420abda8[];
extern "C" void dtor_141780fa0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073620() throw(...) {
    AddSetting<GameSettings>(DAT_1420abda8);
    crt_atexit(dtor_141780fa0);
}
