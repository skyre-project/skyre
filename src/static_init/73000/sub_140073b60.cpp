// name: Setting_sLoadVanillaSaveWithMods_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae8c8 is the setting "sLoadVanillaSaveWithMods")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae8c8[];
extern "C" void dtor_141781360();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073b60() throw(...) {
    AddSetting<GameSettings>(sLoadVanillaSaveWithMods_Setting);
    crt_atexit(dtor_141781360);
}
