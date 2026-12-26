// name: Setting_fDamageStrengthBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7098 is the setting "fDamageStrengthBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7098[];

extern "C" void sub_1417660b0() {
    DestroySetting<GameSettings>(DAT_1420a7098);
}
