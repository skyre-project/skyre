// name: Setting_fRoomLightingTransitionDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e7c0 is the setting "fRoomLightingTransitionDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e7c0[];

extern "C" void sub_14174e7f0() {
    DestroySetting<GameSettings>(fRoomLightingTransitionDuration_Setting);
}
