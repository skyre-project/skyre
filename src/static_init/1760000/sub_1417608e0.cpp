// name: Setting_fCombatStrafeDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1fb8 is the setting "fCombatStrafeDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1fb8[];

extern "C" void sub_1417608e0() {
    DestroySetting<GameSettings>(fCombatStrafeDistanceMax_Setting);
}
