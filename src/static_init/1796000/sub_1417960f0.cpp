// name: Setting_sIgnoreText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b6200 is the setting "sIgnoreText")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6200[];

extern "C" void sub_1417960f0() {
    DestroySetting<GameSettings>(DAT_1420b6200);
}
