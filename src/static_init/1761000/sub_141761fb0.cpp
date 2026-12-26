// name: Setting_fArrowBowFastMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a73e0 is the setting "fArrowBowFastMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a73e0[];

extern "C" void sub_141761fb0() {
    DestroySetting<GameSettings>(DAT_1420a73e0);
}
