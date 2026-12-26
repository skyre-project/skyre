// name: Setting_sLoading_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac528 is the setting "sLoading")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac528[];

extern "C" void sub_141781450() {
    DestroySetting<GameSettings>(DAT_1420ac528);
}
