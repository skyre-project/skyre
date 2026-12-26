// name: Setting_fCombatMagicReanimateRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f60 is the setting "fCombatMagicReanimateRestrictTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2f60[];

extern "C" void sub_14175e2c0() {
    DestroySetting<GameSettings>(DAT_1420a2f60);
}
