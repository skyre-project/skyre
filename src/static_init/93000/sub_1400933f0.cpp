// name: Setting_fMenuModeFadeInTime_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4b18 is the setting "fMenuModeFadeInTime:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4b18[];
extern "C" void dtor_1417922f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400933f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b4b18);
    atexit(dtor_1417922f0);
}
