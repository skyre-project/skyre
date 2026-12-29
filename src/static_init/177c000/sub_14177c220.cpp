// name: Setting_sAnimationCanNotEquipArmor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aca08 is the setting "sAnimationCanNotEquipArmor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aca08[];

extern "C" void sub_14177c220() {
    DestroySetting<GameSettings>(sAnimationCanNotEquipArmor_Setting);
}
