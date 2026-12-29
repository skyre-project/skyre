// name: Setting_fStaminaBlockDmgMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b78 is the setting "fStaminaBlockDmgMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7b78[];

extern "C" void sub_141769ee0() {
    DestroySetting<GameSettings>(fStaminaBlockDmgMult_Setting);
}
