// name: Setting_sVoiceVolume_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acba0 is the setting "sVoiceVolume")
#include "types/SettingInit.h"
extern "C" char DAT_1420acba0[];

extern "C" void sub_141788b60() {
    DestroySetting<GameSettings>(DAT_1420acba0);
}
