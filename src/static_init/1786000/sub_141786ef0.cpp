// name: Setting_sSaveOverSaveGame_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac408 is the setting "sSaveOverSaveGame")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac408[];

extern "C" void sub_141786ef0() {
    DestroySetting<GameSettings>(DAT_1420ac408);
}
