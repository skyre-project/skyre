// name: Setting_fStaminaBlockStaggerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b90 is the setting "fStaminaBlockStaggerMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7b90[];

extern "C" void sub_141769f30() {
    DestroySetting<GameSettings>(fStaminaBlockStaggerMult_Setting);
}
