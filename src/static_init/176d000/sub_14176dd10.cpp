// name: Setting_fActorArmorDesirabilityDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8838 is the setting "fActorArmorDesirabilityDamageMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8838[];

extern "C" void sub_14176dd10() {
    DestroySetting<GameSettings>(DAT_1420a8838);
}
