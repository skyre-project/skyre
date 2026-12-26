// name: Setting_fCombatShoutHeadTrackingAngleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ff0 is the setting "fCombatShoutHeadTrackingAngleMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2ff0[];

extern "C" void sub_1417602f0() {
    DestroySetting<GameSettings>(DAT_1420a2ff0);
}
