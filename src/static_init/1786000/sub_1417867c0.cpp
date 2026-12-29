// name: Setting_sRestartToUseNewContent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac5b8 is the setting "sRestartToUseNewContent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac5b8[];

extern "C" void sub_1417867c0() {
    DestroySetting<GameSettings>(sRestartToUseNewContent_Setting);
}
