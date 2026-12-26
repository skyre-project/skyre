// name: Setting_fPerkHeavyArmorSinkGravityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a00 is the setting "fPerkHeavyArmorSinkGravityMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8a00[];

extern "C" void sub_141771d20() {
    DestroySetting<GameSettings>(DAT_1420a8a00);
}
