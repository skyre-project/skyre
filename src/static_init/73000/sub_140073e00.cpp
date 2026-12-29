// name: Setting_sLoadingLOD_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae2f8 is the setting "sLoadingLOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae2f8[];
extern "C" void dtor_141781540();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073e00() throw(...) {
    AddSetting<GameSettings>(sLoadingLOD_Setting);
    crt_atexit(dtor_141781540);
}
