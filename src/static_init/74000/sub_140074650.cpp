// name: Setting_sMenuDisplayDayString_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac360 is the setting "sMenuDisplayDayString")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac360[];
extern "C" void dtor_141781b30();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074650() throw(...) {
    AddSetting<GameSettings>(sMenuDisplayDayString_Setting);
    crt_atexit(dtor_141781b30);
}
