// name: Setting_fGameplayImpulseMultProp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e88 is the setting "fGameplayImpulseMultProp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9e88[];

extern "C" void sub_141770010() {
    DestroySetting<GameSettings>(fGameplayImpulseMultProp_Setting);
}
