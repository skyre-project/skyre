// name: Setting_fStaggerBlockAttackShieldBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a61e0 is the setting "fStaggerBlockAttackShieldBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a61e0[];

extern "C" void sub_1417698f0() {
    DestroySetting<GameSettings>(fStaggerBlockAttackShieldBase_Setting);
}
