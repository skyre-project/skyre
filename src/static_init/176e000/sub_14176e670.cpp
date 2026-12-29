// name: Setting_fCameraShakeTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa1a0 is the setting "fCameraShakeTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa1a0[];

extern "C" void sub_14176e670() {
    DestroySetting<GameSettings>(fCameraShakeTime_Setting);
}
