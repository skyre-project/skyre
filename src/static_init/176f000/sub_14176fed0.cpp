// name: Setting_fGameplayImpulseMinMass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9eb8 is the setting "fGameplayImpulseMinMass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9eb8[];

extern "C" void sub_14176fed0() {
    DestroySetting<GameSettings>(fGameplayImpulseMinMass_Setting);
}
