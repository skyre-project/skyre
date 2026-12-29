// name: Setting_fCombatFleeDoorDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3548 is the setting "fCombatFleeDoorDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3548[];

extern "C" void sub_14175c6a0() {
    DestroySetting<GameSettings>(fCombatFleeDoorDistanceMax_Setting);
}
