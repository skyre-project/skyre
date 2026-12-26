// name: Setting_fCombatSneak2HAxeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b420 is the setting "fCombatSneak2HAxeMult")
#include "types/SettingInit.h"
extern "C" char DAT_14207b420[];

extern "C" void sub_141747520() {
    DestroySetting<GameSettings>(DAT_14207b420);
}
