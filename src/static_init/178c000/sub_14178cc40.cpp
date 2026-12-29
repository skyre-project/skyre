// name: Setting_sCrimeTypeAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c18 is the setting "sCrimeTypeAttack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2c18[];

extern "C" void sub_14178cc40() {
    DestroySetting<GameSettings>(sCrimeTypeAttack_Setting);
}
