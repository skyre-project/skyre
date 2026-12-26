// name: Setting_fBarterMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c58 is the setting "fBarterMax")
#include "types/SettingInit.h"
extern "C" char Setting_fBarterMax[];

extern "C" void sub_14176e1c0() {
    DestroySetting<GameSettings>(Setting_fBarterMax);
}
