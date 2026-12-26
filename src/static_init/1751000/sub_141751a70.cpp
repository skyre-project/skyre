// name: Setting_fCombatMagickaRegenRateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1328 is the setting "fCombatMagickaRegenRateMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1328[];

extern "C" void sub_141751a70() {
    DestroySetting<GameSettings>(DAT_1420a1328);
}
