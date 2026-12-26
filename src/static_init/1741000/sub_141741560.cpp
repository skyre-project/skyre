// name: Setting_sNoviceDisplayName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420790d0 is the setting "sNoviceDisplayName")
#include "types/SettingInit.h"
extern "C" char DAT_1420790d0[];

extern "C" void sub_141741560() {
    DestroySetting<GameSettings>(DAT_1420790d0);
}
