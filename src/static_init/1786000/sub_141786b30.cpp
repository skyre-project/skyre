// name: Setting_sSaveGameCorrupt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac3a8 is the setting "sSaveGameCorrupt")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac3a8[];

extern "C" void sub_141786b30() {
    DestroySetting<GameSettings>(DAT_1420ac3a8);
}
