// name: Setting_fCameraShakeDistMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa1e8 is the setting "fCameraShakeDistMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa1e8[];

extern "C" void sub_14176e530() {
    DestroySetting<GameSettings>(fCameraShakeDistMin_Setting);
}
