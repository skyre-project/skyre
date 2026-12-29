// name: Setting_sConfirmSpendSoul_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aefe8 is the setting "sConfirmSpendSoul")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aefe8[];

extern "C" void sub_14177d8f0() {
    DestroySetting<GameSettings>(sConfirmSpendSoul_Setting);
}
