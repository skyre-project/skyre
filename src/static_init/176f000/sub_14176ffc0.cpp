// name: Setting_fGameplayImpulseMultDebrisLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ed0 is the setting "fGameplayImpulseMultDebrisLarge")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9ed0[];

extern "C" void sub_14176ffc0() {
    DestroySetting<GameSettings>(fGameplayImpulseMultDebrisLarge_Setting);
}
