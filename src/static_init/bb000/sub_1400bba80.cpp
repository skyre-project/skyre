// name: Setting_uModMenuMusicAttnmB_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb2f8 is the setting "uModMenuMusicAttnmB:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb2f8[];
extern "C" void dtor_1417a8740();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bba80() throw(...) {
    AddSetting<IniSettings>(uModMenuMusicAttnmB_General_Setting);
    crt_atexit(dtor_1417a8740);
}
