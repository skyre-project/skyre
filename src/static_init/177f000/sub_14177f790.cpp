// name: Setting_sGamepadDisconnectedMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac708 is the setting "sGamepadDisconnectedMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac708[];

extern "C" void sub_14177f790() {
    DestroySetting<GameSettings>(DAT_1420ac708);
}
