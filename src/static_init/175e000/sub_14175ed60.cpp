// name: Setting_fCombatPathingLocationCenterOffsetMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3cc8 is the setting "fCombatPathingLocationCenterOffsetMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3cc8[];

extern "C" void sub_14175ed60() {
    DestroySetting<GameSettings>(DAT_1420a3cc8);
}
