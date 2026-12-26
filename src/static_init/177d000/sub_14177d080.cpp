// name: Setting_sCantRemoveWornItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac0f0 is the setting "sCantRemoveWornItem")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac0f0[];

extern "C" void sub_14177d080() {
    DestroySetting<GameSettings>(DAT_1420ac0f0);
}
