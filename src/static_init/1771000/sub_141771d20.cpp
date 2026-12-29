// name: Setting_fPerkHeavyArmorSinkGravityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a00 is the setting "fPerkHeavyArmorSinkGravityMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8a00[];

extern "C" void sub_141771d20() {
    DestroySetting<GameSettings>(fPerkHeavyArmorSinkGravityMult_Setting);
}
