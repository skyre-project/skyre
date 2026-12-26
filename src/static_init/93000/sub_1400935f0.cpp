// name: Setting_fRegionLoopFadeOutTime_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4ad0 is the setting "fRegionLoopFadeOutTime:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4ad0[];
extern "C" void dtor_141792430();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400935f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b4ad0);
    atexit(dtor_141792430);
}
