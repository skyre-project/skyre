// name: Setting_iNumberActorsInCombatPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fdb0 is the setting "iNumberActorsInCombatPlayer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fdb0[];

extern "C" void sub_141757830() {
    DestroySetting<GameSettings>(iNumberActorsInCombatPlayer_Setting);
}
