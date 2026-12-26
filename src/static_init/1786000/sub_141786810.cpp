// name: Setting_sRestartToUseProfileContent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac618 is the setting "sRestartToUseProfileContent")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac618[];

extern "C" void sub_141786810() {
    DestroySetting<GameSettings>(DAT_1420ac618);
}
