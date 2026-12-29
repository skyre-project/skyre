// name: Setting_fCombatCircleChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1dc0 is the setting "fCombatCircleChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1dc0[];

extern "C" void sub_14175a260() {
    DestroySetting<GameSettings>(fCombatCircleChanceMax_Setting);
}
