// name: Setting_fCombatInventoryDualWieldScorePenalty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a34d0 is the setting "fCombatInventoryDualWieldScorePenalty")
#include "types/SettingInit.h"
extern "C" char fCombatInventoryDualWieldScorePenalty[];

extern "C" void sub_14175d0f0() {
    DestroySetting<GameSettings>(fCombatInventoryDualWieldScorePenalty);
}
