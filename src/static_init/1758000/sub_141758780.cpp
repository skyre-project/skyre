// name: Setting_fCombatAdvanceInnerRadiusMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c28 is the setting "fCombatAdvanceInnerRadiusMid")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1c28[];

extern "C" void sub_141758780() {
    DestroySetting<GameSettings>(DAT_1420a1c28);
}
