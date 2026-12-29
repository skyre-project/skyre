// name: Setting_fCameraShakeExplosionDistMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa230 is the setting "fCameraShakeExplosionDistMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa230[];

extern "C" void sub_14176e580() {
    DestroySetting<GameSettings>(fCameraShakeExplosionDistMult_Setting);
}
