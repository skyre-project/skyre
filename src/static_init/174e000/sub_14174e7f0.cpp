// name: Setting_fRoomLightingTransitionDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e7c0 is the setting "fRoomLightingTransitionDuration")
#include "types/SettingInit.h"
extern "C" char DAT_14209e7c0[];

extern "C" void sub_14174e7f0() {
    DestroySetting<GameSettings>(DAT_14209e7c0);
}
