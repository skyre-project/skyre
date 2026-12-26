// name: Setting_fRegionRandomSoundPlacementBase_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4a28 is the setting "fRegionRandomSoundPlacementBase:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4a28[];

extern "C" void sub_141792480() {
    DestroySetting<IniSettings>(DAT_1420b4a28);
}
