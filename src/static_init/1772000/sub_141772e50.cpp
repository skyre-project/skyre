// name: Setting_fPlayerDropDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9af8 is the setting "fPlayerDropDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fPlayerDropDistance[];

extern "C" void sub_141772e50() {
    DestroySetting<GameSettings>(Setting_fPlayerDropDistance);
}
