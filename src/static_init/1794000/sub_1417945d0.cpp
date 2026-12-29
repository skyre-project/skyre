// name: Setting_sMainMenuMovieIntro_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5738 is the setting "sMainMenuMovieIntro:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5738[];

extern "C" void sub_1417945d0() {
    DestroySetting<IniSettings>(sMainMenuMovieIntro_General_Setting);
}
