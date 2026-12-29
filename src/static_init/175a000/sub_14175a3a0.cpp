// name: Setting_fCombatCircleDistantChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e98 is the setting "fCombatCircleDistantChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1e98[];

extern "C" void sub_14175a3a0() {
    DestroySetting<GameSettings>(fCombatCircleDistantChanceMin_Setting);
}
