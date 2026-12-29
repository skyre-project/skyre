// name: Setting_fCombatDialogueFleeDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ea8 is the setting "fCombatDialogueFleeDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ea8[];

extern "C" void sub_141763d60() {
    DestroySetting<GameSettings>(fCombatDialogueFleeDistanceMult_Setting);
}
