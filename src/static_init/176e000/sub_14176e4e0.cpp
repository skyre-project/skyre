// name: Setting_fCameraShakeDistFadeStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa200 is the setting "fCameraShakeDistFadeStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa200[];

extern "C" void sub_14176e4e0() {
    DestroySetting<GameSettings>(fCameraShakeDistFadeStart_Setting);
}
