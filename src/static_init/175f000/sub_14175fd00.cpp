// name: Setting_fCombatSearchIgnoreLocationRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b60 is the setting "fCombatSearchIgnoreLocationRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3b60[];

extern "C" void sub_14175fd00() {
    DestroySetting<GameSettings>(fCombatSearchIgnoreLocationRadius_Setting);
}
