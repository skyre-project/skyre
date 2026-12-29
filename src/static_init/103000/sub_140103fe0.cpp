// name: Setting_fGlobalContrastBoost_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7cd0 is the setting "fGlobalContrastBoost:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7cd0[];
extern "C" void dtor_1417c3990();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140103fe0() throw(...) {
    AddSetting<IniSettings>(fGlobalContrastBoost_Display_Setting);
    atexit(dtor_1417c3990);
}
