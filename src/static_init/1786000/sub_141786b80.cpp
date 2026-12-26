// name: Setting_sSaveGameCorruptMenuMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac3f0 is the setting "sSaveGameCorruptMenuMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac3f0[];

extern "C" void sub_141786b80() {
    DestroySetting<GameSettings>(DAT_1420ac3f0);
}
