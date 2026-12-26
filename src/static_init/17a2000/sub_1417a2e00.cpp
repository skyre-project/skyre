// name: Setting_fAutoVanityIncrement_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba018 is the setting "fAutoVanityIncrement:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba018[];

extern "C" void sub_1417a2e00() {
    DestroySetting<IniSettings>(DAT_1420ba018);
}
