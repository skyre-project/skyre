// name: Setting_fStaggerAttackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a60a8 is the setting "fStaggerAttackMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a60a8[];

extern "C" void sub_141769800() {
    DestroySetting<GameSettings>(fStaggerAttackMult_Setting);
}
