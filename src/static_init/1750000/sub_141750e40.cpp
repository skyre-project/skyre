// name: Setting_fAIUseWeaponDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0638 is the setting "fAIUseWeaponDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0638[];

extern "C" void sub_141750e40() {
    DestroySetting<GameSettings>(fAIUseWeaponDistance_Setting);
}
