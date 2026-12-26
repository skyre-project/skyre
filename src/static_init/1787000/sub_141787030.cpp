// name: Setting_sScrolls_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad6f8 is the setting "sScrolls")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad6f8[];

extern "C" void sub_141787030() {
    DestroySetting<GameSettings>(DAT_1420ad6f8);
}
