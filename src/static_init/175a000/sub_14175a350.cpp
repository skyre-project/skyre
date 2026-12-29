// name: Setting_fCombatCircleDistantChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1eb0 is the setting "fCombatCircleDistantChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1eb0[];

extern "C" void sub_14175a350() {
    DestroySetting<GameSettings>(fCombatCircleDistantChanceMax_Setting);
}
