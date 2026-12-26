// name: Setting_fCombatLandingAvoidActorRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a29a8 is the setting "fCombatLandingAvoidActorRadius")
#include "types/SettingInit.h"
extern "C" char DAT_1420a29a8[];

extern "C" void sub_14175d820() {
    DestroySetting<GameSettings>(DAT_1420a29a8);
}
