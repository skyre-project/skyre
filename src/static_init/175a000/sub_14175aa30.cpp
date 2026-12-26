// name: Setting_fCombatCoverRangeMaxBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a25a0 is the setting "fCombatCoverRangeMaxBufferDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a25a0[];

extern "C" void sub_14175aa30() {
    DestroySetting<GameSettings>(DAT_1420a25a0);
}
