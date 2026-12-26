// name: Setting_fOverShoulderCombatAddY_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba658 is the setting "fOverShoulderCombatAddY:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba658[];

extern "C" void sub_1417a4220() {
    DestroySetting<IniSettings>(DAT_1420ba658);
}
