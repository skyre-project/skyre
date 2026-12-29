// name: Setting_fGlobalBrightnessBoost_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7628 is the setting "fGlobalBrightnessBoost:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7628[];
extern "C" void dtor_1417c3940();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140103f60() throw(...) {
    AddSetting<IniSettings>(fGlobalBrightnessBoost_Display_Setting);
    atexit(dtor_1417c3940);
}
