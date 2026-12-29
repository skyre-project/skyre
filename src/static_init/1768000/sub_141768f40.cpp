// name: Setting_fPowerAttackStaminaPenalty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f08 is the setting "fPowerAttackStaminaPenalty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7f08[];

extern "C" void sub_141768f40() {
    DestroySetting<GameSettings>(fPowerAttackStaminaPenalty_Setting);
}
