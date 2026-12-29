// name: Setting_fExplosionSourceRefMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d50 is the setting "fExplosionSourceRefMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9d50[];

extern "C" void sub_14176fd40() {
    DestroySetting<GameSettings>(fExplosionSourceRefMult_Setting);
}
