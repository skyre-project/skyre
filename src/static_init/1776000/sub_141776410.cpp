// name: Setting_iPersuasionBribeGold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a82e0 is the setting "iPersuasionBribeGold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a82e0[];

extern "C" void sub_141776410() {
    DestroySetting<GameSettings>(iPersuasionBribeGold_Setting);
}
