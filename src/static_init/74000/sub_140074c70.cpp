// name: Setting_sMiscPlayerDeadMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acc30 is the setting "sMiscPlayerDeadMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acc30[];
extern "C" void dtor_141781f90();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074c70() throw(...) {
    AddSetting<GameSettings>(sMiscPlayerDeadMessage_Setting);
    crt_atexit(dtor_141781f90);
}
