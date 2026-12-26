// name: Setting_sDestruction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad7a0 is the setting "sDestruction")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad7a0[];

extern "C" void sub_14177e2f0() {
    DestroySetting<GameSettings>(DAT_1420ad7a0);
}
