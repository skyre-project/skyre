// name: Setting_sLow_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad2a8 is the setting "sLow")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad2a8[];
extern "C" void dtor_1417816d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074030() throw(...) {
    AddSetting<GameSettings>(sLow_Setting);
    crt_atexit(dtor_1417816d0);
}
