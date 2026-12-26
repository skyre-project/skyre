// name: Setting_sVideoChange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad1a0 is the setting "sVideoChange")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad1a0[];

extern "C" void sub_141788ac0() {
    DestroySetting<GameSettings>(DAT_1420ad1a0);
}
