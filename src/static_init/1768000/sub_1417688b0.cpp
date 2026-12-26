// name: Setting_fPhysicsDamage3Damage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b40 is the setting "fPhysicsDamage3Damage")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6b40[];

extern "C" void sub_1417688b0() {
    DestroySetting<GameSettings>(DAT_1420a6b40);
}
