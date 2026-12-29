// name: Setting_fUIPlayerSceneLightDimmerValue_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbee8 is the setting "fUIPlayerSceneLightDimmerValue:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbee8[];
extern "C" void dtor_1417ab470();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0490() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLightDimmerValue_Interface_Setting);
    atexit(dtor_1417ab470);
}
