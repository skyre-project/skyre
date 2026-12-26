// name: Setting_fArrowGravityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7398 is the setting "fArrowGravityMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7398[];

extern "C" void sub_141762190() {
    DestroySetting<GameSettings>(DAT_1420a7398);
}
