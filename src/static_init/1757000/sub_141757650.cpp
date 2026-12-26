// name: Setting_iKarmaMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0cb0 is the setting "iKarmaMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0cb0[];

extern "C" void sub_141757650() {
    DestroySetting<GameSettings>(DAT_1420a0cb0);
}
