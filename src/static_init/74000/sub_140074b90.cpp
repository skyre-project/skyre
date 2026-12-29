// name: Setting_sMiscPlayerDeadLoadOption_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acc48 is the setting "sMiscPlayerDeadLoadOption")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acc48[];
extern "C" void dtor_141781ef0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074b90() throw(...) {
    AddSetting<GameSettings>(sMiscPlayerDeadLoadOption_Setting);
    crt_atexit(dtor_141781ef0);
}
