// name: Setting_fCombatCircleMinMovementDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e68 is the setting "fCombatCircleMinMovementDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1e68[];

extern "C" void sub_14175a490() {
    DestroySetting<GameSettings>(fCombatCircleMinMovementDistance_Setting);
}
