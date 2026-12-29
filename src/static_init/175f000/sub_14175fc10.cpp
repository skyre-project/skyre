// name: Setting_fCombatSearchDoorSearchRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c80 is the setting "fCombatSearchDoorSearchRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3c80[];

extern "C" void sub_14175fc10() {
    DestroySetting<GameSettings>(fCombatSearchDoorSearchRadius_Setting);
}
