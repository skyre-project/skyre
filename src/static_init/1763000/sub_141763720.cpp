// name: Setting_fCombatDeadActorHitConeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d00 is the setting "fCombatDeadActorHitConeMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5d00[];

extern "C" void sub_141763720() {
    DestroySetting<GameSettings>(DAT_1420a5d00);
}
