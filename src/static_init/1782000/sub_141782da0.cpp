// name: Setting_sNoSleepDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af378 is the setting "sNoSleepDefault")
#include "types/SettingInit.h"
extern "C" char DAT_1420af378[];

extern "C" void sub_141782da0() {
    DestroySetting<GameSettings>(DAT_1420af378);
}
