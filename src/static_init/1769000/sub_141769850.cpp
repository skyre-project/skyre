// name: Setting_fStaggerBlockAttackBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a61b0 is the setting "fStaggerBlockAttackBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a61b0[];

extern "C" void sub_141769850() {
    DestroySetting<GameSettings>(fStaggerBlockAttackBase_Setting);
}
