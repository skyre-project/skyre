// name: Setting_fIndIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8ae8 is the setting "fIndIntensity:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8ae8[];
extern "C" void dtor_1417c5100();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401063c0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8ae8);
    atexit(dtor_1417c5100);
}
