// name: Setting_fCombatMagicDisarmDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2df8 is the setting "fCombatMagicDisarmDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2df8[];

extern "C" void sub_14175ddc0() {
    DestroySetting<GameSettings>(DAT_1420a2df8);
}
