// name: Setting_fVanityModeMaxDistFlyMult_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba550 is the setting "fVanityModeMaxDistFlyMult:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba550[];

extern "C" void sub_1417a44a0() {
    DestroySetting<IniSettings>(DAT_1420ba550);
}
