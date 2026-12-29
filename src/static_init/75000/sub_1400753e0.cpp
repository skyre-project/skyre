// name: Setting_sNo_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abca0 is the setting "sNo")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abca0[];
extern "C" void dtor_1417824e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400753e0() throw(...) {
    AddSetting<GameSettings>(sNo_Setting);
    crt_atexit(dtor_1417824e0);
}
