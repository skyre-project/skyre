// name: Setting_sMonthMay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a288 is the setting "sMonthMay")
#include "types/SettingInit.h"
extern "C" char DAT_14207a288[];

extern "C" void sub_141744970() {
    DestroySetting<GameSettings>(DAT_14207a288);
}
