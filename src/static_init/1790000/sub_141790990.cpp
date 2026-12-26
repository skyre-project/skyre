// name: Setting_fDragonMaxUpwardPitch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b3ec8 is the setting "fDragonMaxUpwardPitch")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3ec8[];

extern "C" void sub_141790990() {
    DestroySetting<GameSettings>(DAT_1420b3ec8);
}
