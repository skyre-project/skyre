// name: Setting_sHigh_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad2c0 is the setting "sHigh")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad2c0[];
extern "C" void dtor_1417805f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072890() throw(...) {
    AddSetting<GameSettings>(sHigh_Setting);
    crt_atexit(dtor_1417805f0);
}
