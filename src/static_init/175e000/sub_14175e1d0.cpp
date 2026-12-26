// name: Setting_fCombatMagicProjectileFiringArc_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a68 is the setting "fCombatMagicProjectileFiringArc")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2a68[];

extern "C" void sub_14175e1d0() {
    DestroySetting<GameSettings>(DAT_1420a2a68);
}
