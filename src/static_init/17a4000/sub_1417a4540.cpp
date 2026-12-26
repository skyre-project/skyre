// name: Setting_fVanityModeMinDistFly_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba520 is the setting "fVanityModeMinDistFly:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba520[];

extern "C" void sub_1417a4540() {
    DestroySetting<IniSettings>(DAT_1420ba520);
}
