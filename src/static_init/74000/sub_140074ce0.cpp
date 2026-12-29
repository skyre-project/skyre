// name: Setting_sMiscQuestDescription_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aea30 is the setting "sMiscQuestDescription")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aea30[];
extern "C" void dtor_141781fe0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074ce0() throw(...) {
    AddSetting<GameSettings>(sMiscQuestDescription_Setting);
    crt_atexit(dtor_141781fe0);
}
