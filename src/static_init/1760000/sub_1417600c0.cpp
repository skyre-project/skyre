// name: Setting_fCombatSearchSightRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a40 is the setting "fCombatSearchSightRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3a40[];

extern "C" void sub_1417600c0() {
    DestroySetting<GameSettings>(fCombatSearchSightRadius_Setting);
}
