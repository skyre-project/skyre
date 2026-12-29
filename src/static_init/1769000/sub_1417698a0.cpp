// name: Setting_fStaggerBlockAttackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a61c8 is the setting "fStaggerBlockAttackMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a61c8[];

extern "C" void sub_1417698a0() {
    DestroySetting<GameSettings>(fStaggerBlockAttackMult_Setting);
}
