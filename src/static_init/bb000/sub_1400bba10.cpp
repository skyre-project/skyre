// name: Setting_uMainMenuMusicFadeTimeMS_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb2c8 is the setting "uMainMenuMusicFadeTimeMS:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb2c8[];
extern "C" void dtor_1417a86f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bba10() throw(...) {
    AddSetting<IniSettings>(uMainMenuMusicFadeTimeMS_General_Setting);
    crt_atexit(dtor_1417a86f0);
}
