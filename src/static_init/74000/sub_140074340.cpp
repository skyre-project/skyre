// name: Setting_sMainMenu_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acd68 is the setting "sMainMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acd68[];
extern "C" void dtor_141781900();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074340() throw(...) {
    AddSetting<GameSettings>(sMainMenu_Setting);
    crt_atexit(dtor_141781900);
}
