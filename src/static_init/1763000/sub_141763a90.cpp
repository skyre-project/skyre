// name: Setting_fCombatDialogueAvoidThreatDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ed8 is the setting "fCombatDialogueAvoidThreatDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ed8[];

extern "C" void sub_141763a90() {
    DestroySetting<GameSettings>(fCombatDialogueAvoidThreatDistanceMult_Setting);
}
