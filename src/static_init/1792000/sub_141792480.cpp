// name: Setting_fRegionRandomSoundPlacementBase_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4a28 is the setting "fRegionRandomSoundPlacementBase:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4a28[];

extern "C" void sub_141792480() {
    DestroySetting<IniSettings>(fRegionRandomSoundPlacementBase_Audio_Setting);
}
