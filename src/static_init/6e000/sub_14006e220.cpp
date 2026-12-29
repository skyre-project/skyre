// name: Setting_sChoose_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abdc0 is the setting "sChoose")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abdc0[];
extern "C" void dtor_14177d3a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e220() throw(...) {
    AddSetting<GameSettings>(sChoose_Setting);
    atexit(dtor_14177d3a0);
}
