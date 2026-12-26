// name: Setting_fCombatShoutHeadTrackingAngleMovingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3008 is the setting "fCombatShoutHeadTrackingAngleMovingMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3008[];

extern "C" void sub_1417602a0() {
    DestroySetting<GameSettings>(DAT_1420a3008);
}
