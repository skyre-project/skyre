// name: Setting_sMedium_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abd90 is the setting "sMedium")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abd90[];
extern "C" void dtor_141781a90();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074570() throw(...) {
    AddSetting<GameSettings>(sMedium_Setting);
    crt_atexit(dtor_141781a90);
}
