// name: Setting_fGlobalEyeAdaptSpeedScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7d78 is the setting "fGlobalEyeAdaptSpeedScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7d78[];
extern "C" void dtor_1417c39e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104060() throw(...) {
    AddSetting<IniSettings>(fGlobalEyeAdaptSpeedScale_Display_Setting);
    atexit(dtor_1417c39e0);
}
