// name: Setting_fDamagedAVRegenDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a96a8 is the setting "fDamagedAVRegenDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a96a8[];

extern "C" void sub_14176ef30() {
    DestroySetting<GameSettings>(fDamagedAVRegenDelay_Setting);
}
