// name: Setting_fFilmicWhiteScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7df0 is the setting "fFilmicWhiteScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7df0[];
extern "C" void dtor_1417c38a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140103e60() throw(...) {
    AddSetting<IniSettings>(fFilmicWhiteScale_Display_Setting);
    atexit(dtor_1417c38a0);
}
