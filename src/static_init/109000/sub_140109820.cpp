// name: Setting_fSunStaticTimeUpdateScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d94b0 is the setting "fSunStaticTimeUpdateScale:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d94b0[];
extern "C" void dtor_1417c6cd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140109820() throw(...) {
    AddSetting<IniSettings>(DAT_1420d94b0);
    atexit(dtor_1417c6cd0);
}
