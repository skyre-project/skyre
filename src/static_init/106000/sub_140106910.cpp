// name: Setting_fTAAEffectThreshold_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8cb0 is the setting "fTAAEffectThreshold:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8cb0[];
extern "C" void dtor_1417c5470();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140106910() throw(...) {
    AddSetting<IniSettings>(fTAAEffectThreshold_Display_Setting);
    atexit(dtor_1417c5470);
}
