// name: Setting_sMainMenuMovieIntro_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5738 is the setting "sMainMenuMovieIntro:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5738[];
extern "C" void dtor_1417945d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009add0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b5738);
    crt_atexit(dtor_1417945d0);
}
