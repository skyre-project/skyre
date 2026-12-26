// name: Setting_fRegionRandomSoundPlacementBase_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4a28 is the setting "fRegionRandomSoundPlacementBase:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4a28[];
extern "C" void dtor_141792480();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140093670() throw(...) {
    AddSetting<IniSettings>(desc_1420b4a28);
    atexit(dtor_141792480);
}
