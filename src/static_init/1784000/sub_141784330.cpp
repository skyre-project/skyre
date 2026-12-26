// name: Setting_sPresencePlayingLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0200 is the setting "sPresencePlayingLevel")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0200[];

extern "C" void sub_141784330() {
    DestroySetting<GameSettings>(DAT_1420b0200);
}
