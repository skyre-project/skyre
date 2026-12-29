// name: Setting_sAddItemtoInventory_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe80 is the setting "sAddItemtoInventory")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abe80[];

extern "C" void sub_14177be60() {
    DestroySetting<GameSettings>(sAddItemtoInventory_Setting);
}
