// name: Setting_fCombatSearchRadiusBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ab8 is the setting "fCombatSearchRadiusBufferDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3ab8[];

extern "C" void sub_141760020() {
    DestroySetting<GameSettings>(DAT_1420a3ab8);
}
