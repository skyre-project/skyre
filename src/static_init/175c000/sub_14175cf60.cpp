// name: Setting_fCombatHoverTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a27e0 is the setting "fCombatHoverTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a27e0[];

extern "C" void sub_14175cf60() {
    DestroySetting<GameSettings>(fCombatHoverTimeMin_Setting);
}
