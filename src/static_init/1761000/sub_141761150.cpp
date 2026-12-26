// name: Setting_iCombatFlankingDirectionOffsetCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2180 is the setting "iCombatFlankingDirectionOffsetCount")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2180[];

extern "C" void sub_141761150() {
    DestroySetting<GameSettings>(DAT_1420a2180);
}
