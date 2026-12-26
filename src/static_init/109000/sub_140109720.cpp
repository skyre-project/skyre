// name: Setting_fSplitOverlap_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d94e0 is the setting "fSplitOverlap:Display")
#include "types/SettingInit.h"
extern "C" char Setting_fSplitOverlap_Display[];
extern "C" void dtor_1417c6c30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140109720() throw(...) {
    AddSetting<IniSettings>(Setting_fSplitOverlap_Display);
    atexit(dtor_1417c6c30);
}
