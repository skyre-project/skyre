// name: Setting_fCombatFleeCoverSearchRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3590 is the setting "fCombatFleeCoverSearchRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3590[];

extern "C" void sub_14175c5b0() {
    DestroySetting<GameSettings>(fCombatFleeCoverSearchRadius_Setting);
}
