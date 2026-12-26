// name: Setting_fCombatAbsoluteMaxRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a40 is the setting "fCombatAbsoluteMaxRangeMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4a40[];

extern "C" void sub_141763040() {
    DestroySetting<GameSettings>(DAT_1420a4a40);
}
