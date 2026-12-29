// name: Setting_iCrimeValueAttackValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8eb0 is the setting "iCrimeValueAttackValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8eb0[];

extern "C" void sub_141775d30() {
    DestroySetting<GameSettings>(iCrimeValueAttackValue_Setting);
}
