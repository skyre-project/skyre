// name: Setting_fGlobalSaturationBoost_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7ce8 is the setting "fGlobalSaturationBoost:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7ce8[];
extern "C" void dtor_1417c3b70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401042e0() throw(...) {
    AddSetting<IniSettings>(fGlobalSaturationBoost_Display_Setting);
    atexit(dtor_1417c3b70);
}
