// name: Setting_fPickUpWeaponDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f180 is the setting "fPickUpWeaponDelay")
#include "types/SettingInit.h"
extern "C" char DAT_14209f180[];

extern "C" void sub_141754680() {
    DestroySetting<GameSettings>(DAT_14209f180);
}
