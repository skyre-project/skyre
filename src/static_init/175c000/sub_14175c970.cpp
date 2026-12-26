// name: Setting_fCombatFlightMinimumRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1610 is the setting "fCombatFlightMinimumRange")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1610[];

extern "C" void sub_14175c970() {
    DestroySetting<GameSettings>(DAT_1420a1610);
}
