// name: Setting_iCrimeEnemyCoolDownTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0830 is the setting "iCrimeEnemyCoolDownTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0830[];

extern "C" void sub_141757060() {
    DestroySetting<GameSettings>(iCrimeEnemyCoolDownTimer_Setting);
}
