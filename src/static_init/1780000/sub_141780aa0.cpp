// name: Setting_sItemTooExpensive_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeac0 is the setting "sItemTooExpensive")
#include "types/SettingInit.h"
extern "C" char DAT_1420aeac0[];

extern "C" void sub_141780aa0() {
    DestroySetting<GameSettings>(DAT_1420aeac0);
}
