// name: Setting_fCombatMissileImpaleDepth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ad0 is the setting "fCombatMissileImpaleDepth")
#include "types/SettingInit.h"
extern "C" char Setting_fCombatMissileImpaleDepth[];

extern "C" void sub_141764b20() {
    DestroySetting<GameSettings>(Setting_fCombatMissileImpaleDepth);
}
