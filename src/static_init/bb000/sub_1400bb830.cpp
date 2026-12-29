// name: Setting_sCharGenQuest_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb298 is the setting "sCharGenQuest:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb298[];
extern "C" void dtor_1417a8540();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bb830() throw(...) {
    AddSetting<IniSettings>(sCharGenQuest_General_Setting);
    crt_atexit(dtor_1417a8540);
}
