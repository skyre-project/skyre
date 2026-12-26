// name: Setting_fPersBullyIntel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8190 is the setting "fPersBullyIntel")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8190[];

extern "C" void sub_141772450() {
    DestroySetting<GameSettings>(DAT_1420a8190);
}
