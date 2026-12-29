// name: Setting_fRegionSoundPlacementRandomOffset_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4a40 is the setting "fRegionSoundPlacementRandomOffset:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4a40[];

extern "C" void sub_1417924d0() {
    DestroySetting<IniSettings>(fRegionSoundPlacementRandomOffset_Audio_Setting);
}
