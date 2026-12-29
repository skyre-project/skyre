// name: Setting_fCombatDialogueBashDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e78 is the setting "fCombatDialogueBashDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e78[];

extern "C" void sub_141763b80() {
    DestroySetting<GameSettings>(fCombatDialogueBashDistanceMult_Setting);
}
