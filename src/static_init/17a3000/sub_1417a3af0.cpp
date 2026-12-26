// name: Setting_bDisableAutoVanityMode_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba3e8 is the setting "bDisableAutoVanityMode:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba3e8[];

extern "C" void sub_1417a3af0() {
    DestroySetting<IniSettings>(DAT_1420ba3e8);
}
