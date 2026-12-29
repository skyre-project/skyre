// name: Setting_fGameplayImpulseMultBiped_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e70 is the setting "fGameplayImpulseMultBiped")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9e70[];

extern "C" void sub_14176ff20() {
    DestroySetting<GameSettings>(fGameplayImpulseMultBiped_Setting);
}
