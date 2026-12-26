// name: Setting_iCombatHoverLocationCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2888 is the setting "iCombatHoverLocationCount")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2888[];

extern "C" void sub_1417611a0() {
    DestroySetting<GameSettings>(DAT_1420a2888);
}
