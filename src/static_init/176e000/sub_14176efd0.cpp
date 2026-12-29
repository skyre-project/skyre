// name: Setting_fDamagedMagickaRegenDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a96d8 is the setting "fDamagedMagickaRegenDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a96d8[];

extern "C" void sub_14176efd0() {
    DestroySetting<GameSettings>(fDamagedMagickaRegenDelay_Setting);
}
