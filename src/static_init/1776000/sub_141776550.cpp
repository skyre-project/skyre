// name: Setting_iPersuasionDemandGold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a82f8 is the setting "iPersuasionDemandGold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a82f8[];

extern "C" void sub_141776550() {
    DestroySetting<GameSettings>(iPersuasionDemandGold_Setting);
}
