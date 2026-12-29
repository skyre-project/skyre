// name: Setting_fCombatSneak1HAxeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b3d8 is the setting "fCombatSneak1HAxeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b3d8[];

extern "C" void sub_1417473e0() {
    DestroySetting<GameSettings>(fCombatSneak1HAxeMult_Setting);
}
