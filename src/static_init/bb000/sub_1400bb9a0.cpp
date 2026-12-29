// name: Setting_uMainMenuMusicAttnmB_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb2e0 is the setting "uMainMenuMusicAttnmB:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb2e0[];
extern "C" void dtor_1417a86a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bb9a0() throw(...) {
    AddSetting<IniSettings>(uMainMenuMusicAttnmB_General_Setting);
    crt_atexit(dtor_1417a86a0);
}
