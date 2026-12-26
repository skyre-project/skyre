// name: Setting_fHandDamageStrengthBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5bb0 is the setting "fHandDamageStrengthBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5bb0[];

extern "C" void sub_141767820() {
    DestroySetting<GameSettings>(DAT_1420a5bb0);
}
