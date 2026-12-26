// name: Setting_fRegionLoopFadeInTime_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4ab8 is the setting "fRegionLoopFadeInTime:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4ab8[];
extern "C" void dtor_1417923e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140093570() throw(...) {
    AddSetting<IniSettings>(desc_1420b4ab8);
    atexit(dtor_1417923e0);
}
