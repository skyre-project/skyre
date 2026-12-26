// name: Setting_fBarterMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c40 is the setting "fBarterMin")
#include "types/SettingInit.h"
extern "C" char Setting_fBarterMin[];

extern "C" void sub_14176e210() {
    DestroySetting<GameSettings>(Setting_fBarterMin);
}
