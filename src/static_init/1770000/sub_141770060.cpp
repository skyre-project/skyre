// name: Setting_fGameplayImpulseMultTrap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e58 is the setting "fGameplayImpulseMultTrap")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9e58[];

extern "C" void sub_141770060() {
    DestroySetting<GameSettings>(fGameplayImpulseMultTrap_Setting);
}
