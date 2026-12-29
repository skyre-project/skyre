// name: Setting_iCombatUnloadedActorLastSeenTimeLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1700 is the setting "iCombatUnloadedActorLastSeenTimeLimit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1700[];

extern "C" void sub_141761330() {
    DestroySetting<GameSettings>(iCombatUnloadedActorLastSeenTimeLimit_Setting);
}
