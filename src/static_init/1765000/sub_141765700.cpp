// name: Setting_fCombatThreatExplosiveObjectThreatTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4fc8 is the setting "fCombatThreatExplosiveObjectThreatTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4fc8[];

extern "C" void sub_141765700() {
    DestroySetting<GameSettings>(DAT_1420a4fc8);
}
