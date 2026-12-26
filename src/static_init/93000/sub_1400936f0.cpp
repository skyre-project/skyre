// name: Setting_fRegionSoundPlacementRandomOffset_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4a40 is the setting "fRegionSoundPlacementRandomOffset:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4a40[];
extern "C" void dtor_1417924d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400936f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b4a40);
    atexit(dtor_1417924d0);
}
