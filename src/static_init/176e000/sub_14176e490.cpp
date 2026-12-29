// name: Setting_fCameraShakeDistFadeDelta_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa218 is the setting "fCameraShakeDistFadeDelta")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa218[];

extern "C" void sub_14176e490() {
    DestroySetting<GameSettings>(fCameraShakeDistFadeDelta_Setting);
}
