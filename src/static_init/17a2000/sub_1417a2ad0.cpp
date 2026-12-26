// name: Setting_fCombatSpeedValueJog_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b9f28 is the setting "fCombatSpeedValueJog")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9f28[];

extern "C" void sub_1417a2ad0() {
    DestroySetting<GameSettings>(DAT_1420b9f28);
}
