// name: Setting_fCombatMagicDefaultShortDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a38 is the setting "fCombatMagicDefaultShortDuration")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2a38[];

extern "C" void sub_14175dd70() {
    DestroySetting<GameSettings>(DAT_1420a2a38);
}
