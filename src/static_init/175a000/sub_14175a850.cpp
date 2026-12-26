// name: Setting_fCombatCoverLedgeOffsetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a24c8 is the setting "fCombatCoverLedgeOffsetDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a24c8[];

extern "C" void sub_14175a850() {
    DestroySetting<GameSettings>(DAT_1420a24c8);
}
