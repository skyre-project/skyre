// name: Setting_sYesRestart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac5d0 is the setting "sYesRestart")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac5d0[];

extern "C" void sub_141788f70() {
    DestroySetting<GameSettings>(DAT_1420ac5d0);
}
