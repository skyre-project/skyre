// name: Setting_fCombatFleeUseDoorChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3530 is the setting "fCombatFleeUseDoorChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3530[];

extern "C" void sub_14175c880() {
    DestroySetting<GameSettings>(DAT_1420a3530);
}
