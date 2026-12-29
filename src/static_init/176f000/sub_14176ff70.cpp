// name: Setting_fGameplayImpulseMultClutter_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ea0 is the setting "fGameplayImpulseMultClutter")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9ea0[];

extern "C" void sub_14176ff70() {
    DestroySetting<GameSettings>(fGameplayImpulseMultClutter_Setting);
}
