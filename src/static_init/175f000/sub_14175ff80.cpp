// name: Setting_fCombatSearchLocationRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3bf0 is the setting "fCombatSearchLocationRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3bf0[];

extern "C" void sub_14175ff80() {
    DestroySetting<GameSettings>(fCombatSearchLocationRadius_Setting);
}
