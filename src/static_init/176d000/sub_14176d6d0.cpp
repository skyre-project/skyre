// name: Setting_iStaggerAttackChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6078 is the setting "iStaggerAttackChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6078[];

extern "C" void sub_14176d6d0() {
    DestroySetting<GameSettings>(iStaggerAttackChance_Setting);
}
