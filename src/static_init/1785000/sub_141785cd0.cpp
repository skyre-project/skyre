// name: Setting_sRangeText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac930 is the setting "sRangeText")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac930[];

extern "C" void sub_141785cd0() {
    DestroySetting<GameSettings>(DAT_1420ac930);
}
