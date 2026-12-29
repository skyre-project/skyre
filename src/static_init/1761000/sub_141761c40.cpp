// name: Setting_fAIRangedWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a43b0 is the setting "fAIRangedWeaponMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a43b0[];

extern "C" void sub_141761c40() {
    DestroySetting<GameSettings>(fAIRangedWeaponMult_Setting);
}
