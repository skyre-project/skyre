// name: Setting_fCombatMagicConcentrationFiringArcMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b28 is the setting "fCombatMagicConcentrationFiringArcMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2b28[];

extern "C" void sub_14175dbe0() {
    DestroySetting<GameSettings>(DAT_1420a2b28);
}
