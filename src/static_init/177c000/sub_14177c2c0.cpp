// name: Setting_sAnimationCanNotUnequip_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac060 is the setting "sAnimationCanNotUnequip")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac060[];

extern "C" void sub_14177c2c0() {
    DestroySetting<GameSettings>(sAnimationCanNotUnequip_Setting);
}
