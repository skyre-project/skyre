// name: Setting_fRegionSoundPlacementRandomOffset_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4a40 is the setting "fRegionSoundPlacementRandomOffset:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4a40[];

extern "C" void sub_1417924d0() {
    DestroySetting<IniSettings>(DAT_1420b4a40);
}
