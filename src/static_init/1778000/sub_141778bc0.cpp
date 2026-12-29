// name: Setting_fMagicTelekinesisDualCastDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab3a0 is the setting "fMagicTelekinesisDualCastDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab3a0[];

extern "C" void sub_141778bc0() {
    DestroySetting<GameSettings>(fMagicTelekinesisDualCastDamageMult_Setting);
}
