// name: Setting_fCombatSneak2HSwordMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b408 is the setting "fCombatSneak2HSwordMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b408[];

extern "C" void sub_141747570() {
    DestroySetting<GameSettings>(fCombatSneak2HSwordMult_Setting);
}
