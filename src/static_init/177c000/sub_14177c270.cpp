// name: Setting_sAnimationCanNotEquipWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9f0 is the setting "sAnimationCanNotEquipWeapon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac9f0[];

extern "C" void sub_14177c270() {
    DestroySetting<GameSettings>(sAnimationCanNotEquipWeapon_Setting);
}
