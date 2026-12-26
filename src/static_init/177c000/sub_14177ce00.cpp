// name: Setting_sCantEquipPowerArmor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac048 is the setting "sCantEquipPowerArmor")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac048[];

extern "C" void sub_14177ce00() {
    DestroySetting<GameSettings>(DAT_1420ac048);
}
