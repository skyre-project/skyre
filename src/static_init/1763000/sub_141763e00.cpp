// name: Setting_fCombatDialogueFleeMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d88 is the setting "fCombatDialogueFleeMinElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4d88[];

extern "C" void sub_141763e00() {
    DestroySetting<GameSettings>(fCombatDialogueFleeMinElapsedTime_Setting);
}
