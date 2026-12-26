// name: Setting_fFilteringAlphaThreshold_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8fe0 is the setting "fFilteringAlphaThreshold:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8fe0[];
extern "C" void dtor_1417c6010();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107dd0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8fe0);
    atexit(dtor_1417c6010);
}
