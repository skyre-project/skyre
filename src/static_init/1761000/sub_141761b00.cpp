// name: Setting_fAIPowerAttackKnockdownBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5280 is the setting "fAIPowerAttackKnockdownBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5280[];

extern "C" void sub_141761b00() {
    DestroySetting<GameSettings>(fAIPowerAttackKnockdownBonus_Setting);
}
