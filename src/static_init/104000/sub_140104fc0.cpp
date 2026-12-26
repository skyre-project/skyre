// name: Setting_fReflectionRayThickness_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8720 is the setting "fReflectionRayThickness:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8720[];
extern "C" void dtor_1417c43e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104fc0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8720);
    atexit(dtor_1417c43e0);
}
