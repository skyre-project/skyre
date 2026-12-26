// name: Setting_fCameraShakeFadeTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa1b8 is the setting "fCameraShakeFadeTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa1b8[];

extern "C" void sub_14176e5d0() {
    DestroySetting<GameSettings>(DAT_1420aa1b8);
}
