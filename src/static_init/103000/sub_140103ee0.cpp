// name: Setting_fGlobalBloomThresholdBoost_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7d00 is the setting "fGlobalBloomThresholdBoost:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7d00[];
extern "C" void dtor_1417c38f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140103ee0() throw(...) {
    AddSetting<IniSettings>(fGlobalBloomThresholdBoost_Display_Setting);
    atexit(dtor_1417c38f0);
}
