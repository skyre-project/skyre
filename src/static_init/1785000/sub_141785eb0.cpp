// name: Setting_sRemoveItemfromInventory_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe98 is the setting "sRemoveItemfromInventory")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abe98[];

extern "C" void sub_141785eb0() {
    DestroySetting<GameSettings>(sRemoveItemfromInventory_Setting);
}
