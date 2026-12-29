// name: Setting_fCrimeDispAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8df0 is the setting "fCrimeDispAttack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8df0[];

extern "C" void sub_14176ecb0() {
    DestroySetting<GameSettings>(fCrimeDispAttack_Setting);
}
