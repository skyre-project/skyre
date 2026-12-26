// name: Setting_fCombatMagicBoundItemDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2eb8 is the setting "fCombatMagicBoundItemDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2eb8[];

extern "C" void sub_14175da00() {
    DestroySetting<GameSettings>(DAT_1420a2eb8);
}
