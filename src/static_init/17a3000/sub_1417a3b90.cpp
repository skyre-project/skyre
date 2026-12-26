// name: Setting_fAutoVanityModeDelay_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba3d0 is the setting "fAutoVanityModeDelay:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba3d0[];

extern "C" void sub_1417a3b90() {
    DestroySetting<IniSettings>(DAT_1420ba3d0);
}
