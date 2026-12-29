// name: Setting_fAIPowerAttackRecoilBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5268 is the setting "fAIPowerAttackRecoilBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5268[];

extern "C" void sub_141761ba0() {
    DestroySetting<GameSettings>(fAIPowerAttackRecoilBonus_Setting);
}
