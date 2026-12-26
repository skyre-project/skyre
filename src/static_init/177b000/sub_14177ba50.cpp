// name: Setting_iInventoryAskQuantityAt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad4e8 is the setting "iInventoryAskQuantityAt")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad4e8[];

extern "C" void sub_14177ba50() {
    DestroySetting<GameSettings>(DAT_1420ad4e8);
}
