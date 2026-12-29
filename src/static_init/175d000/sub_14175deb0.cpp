// name: Setting_fCombatMagicDualCastChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ac8 is the setting "fCombatMagicDualCastChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2ac8[];

extern "C" void sub_14175deb0() {
    DestroySetting<GameSettings>(fCombatMagicDualCastChance_Setting);
}
