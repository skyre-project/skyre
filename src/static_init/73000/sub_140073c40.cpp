// name: Setting_sLoadWhilePlaying_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac450 is the setting "sLoadWhilePlaying")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac450[];
extern "C" void dtor_141781400();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073c40() throw(...) {
    AddSetting<GameSettings>(sLoadWhilePlaying_Setting);
    crt_atexit(dtor_141781400);
}
