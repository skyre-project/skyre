// name: Setting_fSparklesSpecularPower_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d88d8 is the setting "fSparklesSpecularPower:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d88d8[];
extern "C" void dtor_1417c4cf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105db0() throw(...) {
    AddSetting<IniSettings>(fSparklesSpecularPower_Display_Setting);
    atexit(dtor_1417c4cf0);
}
