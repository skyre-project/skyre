// name: Setting_sMasterVolume_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acb58 is the setting "sMasterVolume")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acb58[];
extern "C" void dtor_141781a40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074500() throw(...) {
    AddSetting<GameSettings>(sMasterVolume_Setting);
    crt_atexit(dtor_141781a40);
}
