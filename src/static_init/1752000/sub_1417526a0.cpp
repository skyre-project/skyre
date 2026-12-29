// name: Setting_fEssentialDownCombatHealthRegenMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1358 is the setting "fEssentialDownCombatHealthRegenMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1358[];

extern "C" void sub_1417526a0() {
    DestroySetting<GameSettings>(fEssentialDownCombatHealthRegenMult_Setting);
}
