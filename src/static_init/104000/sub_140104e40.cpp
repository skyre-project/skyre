// name: Setting_fAlphaWeight_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8750 is the setting "fAlphaWeight:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8750[];
extern "C" void dtor_1417c42f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104e40() throw(...) {
    AddSetting<IniSettings>(fAlphaWeight_Display_Setting);
    atexit(dtor_1417c42f0);
}
