// name: Setting_fCameraShakeMultMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa1d0 is the setting "fCameraShakeMultMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa1d0[];

extern "C" void sub_14176e620() {
    DestroySetting<GameSettings>(DAT_1420aa1d0);
}
