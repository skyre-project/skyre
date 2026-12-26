// name: Setting_sCantEquipBrokenItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac0c0 is the setting "sCantEquipBrokenItem")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac0c0[];

extern "C" void sub_14177cd60() {
    DestroySetting<GameSettings>(DAT_1420ac0c0);
}
