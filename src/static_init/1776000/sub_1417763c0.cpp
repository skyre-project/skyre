// name: Setting_iPersuasionBribeCrime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a90d8 is the setting "iPersuasionBribeCrime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a90d8[];

extern "C" void sub_1417763c0() {
    DestroySetting<GameSettings>(DAT_1420a90d8);
}
