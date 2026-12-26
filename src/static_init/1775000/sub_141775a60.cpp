// name: Setting_iCrimeGoldAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d18 is the setting "iCrimeGoldAttack")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8d18[];

extern "C" void sub_141775a60() {
    DestroySetting<GameSettings>(DAT_1420a8d18);
}
