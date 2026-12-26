// name: Setting_sPoisonAlreadyPoisonedMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac1e0 is the setting "sPoisonAlreadyPoisonedMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac1e0[];

extern "C" void sub_141784010() {
    DestroySetting<GameSettings>(DAT_1420ac1e0);
}
