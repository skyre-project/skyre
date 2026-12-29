// name: Setting_fGlobalMapContrastBoost_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7d30 is the setting "fGlobalMapContrastBoost:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7d30[];
extern "C" void dtor_1417c3b20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104260() throw(...) {
    AddSetting<IniSettings>(fGlobalMapContrastBoost_Display_Setting);
    atexit(dtor_1417c3b20);
}
