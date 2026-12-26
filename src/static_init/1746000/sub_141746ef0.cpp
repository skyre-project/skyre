// name: Setting_fAutoDoorDisplayDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b0a8 is the setting "fAutoDoorDisplayDistance")
#include "types/SettingInit.h"
extern "C" char DAT_14207b0a8[];

extern "C" void sub_141746ef0() {
    DestroySetting<GameSettings>(DAT_14207b0a8);
}
