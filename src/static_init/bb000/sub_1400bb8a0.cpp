// name: Setting_sGamerIconTextureName_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb310 is the setting "sGamerIconTextureName:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb310[];
extern "C" void dtor_1417a8590();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bb8a0() throw(...) {
    AddSetting<IniSettings>(sGamerIconTextureName_General_Setting);
    crt_atexit(dtor_1417a8590);
}
