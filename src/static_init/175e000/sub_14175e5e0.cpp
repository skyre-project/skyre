// name: Setting_fCombatMagicWardMagickaEquipLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ca8 is the setting "fCombatMagicWardMagickaEquipLimit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2ca8[];

extern "C" void sub_14175e5e0() {
    DestroySetting<GameSettings>(fCombatMagicWardMagickaEquipLimit_Setting);
}
