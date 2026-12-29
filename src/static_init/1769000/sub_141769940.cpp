// name: Setting_fStaggerBlockAttackShieldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a61f8 is the setting "fStaggerBlockAttackShieldMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a61f8[];

extern "C" void sub_141769940() {
    DestroySetting<GameSettings>(fStaggerBlockAttackShieldMult_Setting);
}
