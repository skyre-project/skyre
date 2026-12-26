// name: Setting_iShockNumBolts_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab5b0 is the setting "iShockNumBolts")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab5b0[];

extern "C" void sub_14177a2e0() {
    DestroySetting<GameSettings>(DAT_1420ab5b0);
}
