// name: Setting_fGlobalMapBloomThresholdBoost_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7d18 is the setting "fGlobalMapBloomThresholdBoost:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7d18[];
extern "C" void dtor_1417c3a80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104160() throw(...) {
    AddSetting<IniSettings>(fGlobalMapBloomThresholdBoost_Display_Setting);
    atexit(dtor_1417c3a80);
}
