// name: Setting_fRegionSoundPlacementZOffset_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4a58 is the setting "fRegionSoundPlacementZOffset:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4a58[];
extern "C" void dtor_141792520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140093770() throw(...) {
    AddSetting<IniSettings>(desc_1420b4a58);
    atexit(dtor_141792520);
}
