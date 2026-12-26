// name: Setting_fASFadeOutTime_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4aa0 is the setting "fASFadeOutTime:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4aa0[];
extern "C" void dtor_1417921b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400931f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b4aa0);
    atexit(dtor_1417921b0);
}
