// name: Setting_sRestartSignedOut_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae730 is the setting "sRestartSignedOut")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae730[];

extern "C" void sub_141786770() {
    DestroySetting<GameSettings>(DAT_1420ae730);
}
