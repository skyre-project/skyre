// name: Setting_fFilmicWhiteScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7df0 is the setting "fFilmicWhiteScale:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7df0[];

extern "C" void sub_1417c38a0() {
    DestroySetting<IniSettings>(DAT_1420d7df0);
}
