// name: Setting_fHandDamageStrengthBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5bb0 is the setting "fHandDamageStrengthBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5bb0[];

extern "C" void sub_141767820() {
    DestroySetting<GameSettings>(fHandDamageStrengthBase_Setting);
}
