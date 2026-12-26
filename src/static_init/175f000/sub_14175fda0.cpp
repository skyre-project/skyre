// name: Setting_fCombatSearchInteriorRadiusMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a88 is the setting "fCombatSearchInteriorRadiusMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3a88[];

extern "C" void sub_14175fda0() {
    DestroySetting<GameSettings>(DAT_1420a3a88);
}
