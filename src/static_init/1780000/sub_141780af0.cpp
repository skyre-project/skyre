// name: Setting_sItemTooHeavy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeaa8 is the setting "sItemTooHeavy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeaa8[];

extern "C" void sub_141780af0() {
    DestroySetting<GameSettings>(sItemTooHeavy_Setting);
}
