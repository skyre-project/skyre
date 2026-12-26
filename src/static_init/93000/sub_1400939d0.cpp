// name: Setting_uRegionSoundsAllowedPerUpdate_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4a70 is the setting "uRegionSoundsAllowedPerUpdate:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4a70[];
extern "C" void dtor_1417926f0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400939d0() throw(...) {
    AddSetting<IniSettings>(desc_1420b4a70);
    atexit(dtor_1417926f0);
}
