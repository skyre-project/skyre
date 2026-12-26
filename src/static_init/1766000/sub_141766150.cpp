// name: Setting_fDamageToArmorPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a70c8 is the setting "fDamageToArmorPercentage")
#include "types/SettingInit.h"
extern "C" char DAT_1420a70c8[];

extern "C" void sub_141766150() {
    DestroySetting<GameSettings>(DAT_1420a70c8);
}
