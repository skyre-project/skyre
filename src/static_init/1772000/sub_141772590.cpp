// name: Setting_fPersBullyWillp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a81a8 is the setting "fPersBullyWillp")
#include "types/SettingInit.h"
extern "C" char DAT_1420a81a8[];

extern "C" void sub_141772590() {
    DestroySetting<GameSettings>(DAT_1420a81a8);
}
