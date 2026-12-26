// name: Setting_sNoWaitTrespass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af2d0 is the setting "sNoWaitTrespass")
#include "types/SettingInit.h"
extern "C" char DAT_1420af2d0[];

extern "C" void sub_1417832f0() {
    DestroySetting<GameSettings>(DAT_1420af2d0);
}
