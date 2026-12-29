// name: Setting_sRepairAllItems_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad458 is the setting "sRepairAllItems")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad458[];

extern "C" void sub_141785ff0() {
    DestroySetting<GameSettings>(sRepairAllItems_Setting);
}
