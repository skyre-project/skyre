// name: Setting_sChangeItemSelection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac858 is the setting "sChangeItemSelection")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac858[];

extern "C" void sub_14177d1c0() {
    DestroySetting<GameSettings>(DAT_1420ac858);
}
