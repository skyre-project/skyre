// name: Setting_fCombatThreatTimedExplosionLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4fb0 is the setting "fCombatThreatTimedExplosionLength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4fb0[];

extern "C" void sub_141765930() {
    DestroySetting<GameSettings>(fCombatThreatTimedExplosionLength_Setting);
}
