// name: Setting_fSneakCombatMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa98 is the setting "fSneakCombatMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fa98[];

extern "C" void sub_141755800() {
    DestroySetting<GameSettings>(fSneakCombatMod_Setting);
}
