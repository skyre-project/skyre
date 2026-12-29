// name: Setting_sRestartToUseProfileContent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac618 is the setting "sRestartToUseProfileContent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac618[];

extern "C" void sub_141786810() {
    DestroySetting<GameSettings>(sRestartToUseProfileContent_Setting);
}
