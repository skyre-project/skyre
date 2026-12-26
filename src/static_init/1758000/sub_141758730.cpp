// name: Setting_fCombatAdvanceInnerRadiusMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c40 is the setting "fCombatAdvanceInnerRadiusMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1c40[];

extern "C" void sub_141758730() {
    DestroySetting<GameSettings>(DAT_1420a1c40);
}
