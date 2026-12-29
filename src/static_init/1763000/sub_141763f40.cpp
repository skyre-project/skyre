// name: Setting_fCombatDialogueTauntDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f38 is the setting "fCombatDialogueTauntDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4f38[];

extern "C" void sub_141763f40() {
    DestroySetting<GameSettings>(fCombatDialogueTauntDistanceMult_Setting);
}
