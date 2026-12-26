// name: Setting_fCombatMusicNearCombatInnerRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5070 is the setting "fCombatMusicNearCombatInnerRadius")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5070[];

extern "C" void sub_141764d50() {
    DestroySetting<GameSettings>(DAT_1420a5070);
}
