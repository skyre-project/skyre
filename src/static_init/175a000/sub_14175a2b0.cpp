// name: Setting_fCombatCircleChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1da8 is the setting "fCombatCircleChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1da8[];

extern "C" void sub_14175a2b0() {
    DestroySetting<GameSettings>(fCombatCircleChanceMin_Setting);
}
