// name: Setting_fRegionSoundPlacementZOffset_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4a58 is the setting "fRegionSoundPlacementZOffset:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4a58[];

extern "C" void sub_141792520() {
    DestroySetting<IniSettings>(DAT_1420b4a58);
}
