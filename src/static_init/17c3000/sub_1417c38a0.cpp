// name: Setting_fFilmicWhiteScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7df0 is the setting "fFilmicWhiteScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7df0[];

extern "C" void sub_1417c38a0() {
    DestroySetting<IniSettings>(fFilmicWhiteScale_Display_Setting);
}
