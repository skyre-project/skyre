// name: Setting_fCombatCurrentWeaponAbsoluteMaxRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a58 is the setting "fCombatCurrentWeaponAbsoluteMaxRangeMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4a58[];

extern "C" void sub_141763540() {
    DestroySetting<GameSettings>(DAT_1420a4a58);
}
