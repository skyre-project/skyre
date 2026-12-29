// name: Setting_fDamageStrengthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a70b0 is the setting "fDamageStrengthMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a70b0[];

extern "C" void sub_141766100() {
    DestroySetting<GameSettings>(fDamageStrengthMult_Setting);
}
