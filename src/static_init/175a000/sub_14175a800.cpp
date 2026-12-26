// name: Setting_fCombatCoverEdgeOffsetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a24b0 is the setting "fCombatCoverEdgeOffsetDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a24b0[];

extern "C" void sub_14175a800() {
    DestroySetting<GameSettings>(DAT_1420a24b0);
}
