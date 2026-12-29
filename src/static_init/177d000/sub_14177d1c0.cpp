// name: Setting_sChangeItemSelection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac858 is the setting "sChangeItemSelection")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac858[];

extern "C" void sub_14177d1c0() {
    DestroySetting<GameSettings>(sChangeItemSelection_Setting);
}
