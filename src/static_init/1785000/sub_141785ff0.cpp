// name: Setting_sRepairAllItems_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad458 is the setting "sRepairAllItems")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad458[];

extern "C" void sub_141785ff0() {
    DestroySetting<GameSettings>(DAT_1420ad458);
}
