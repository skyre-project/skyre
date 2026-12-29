// name: Setting_fIndRadius_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8b00 is the setting "fIndRadius:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b00[];
extern "C" void dtor_1417c5150();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140106440() throw(...) {
    AddSetting<IniSettings>(fIndRadius_Display_Setting);
    atexit(dtor_1417c5150);
}
