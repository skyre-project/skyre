// name: Setting_fRegionSoundPlacementZOffset_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4a58 is the setting "fRegionSoundPlacementZOffset:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4a58[];

extern "C" void sub_141792520() {
    DestroySetting<IniSettings>(fRegionSoundPlacementZOffset_Audio_Setting);
}
