// name: Setting_fCombatRadiusMinMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c98 is the setting "fCombatRadiusMinMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4c98[];

extern "C" void sub_1417650c0() {
    DestroySetting<GameSettings>(fCombatRadiusMinMult_Setting);
}
