// name: Setting_fExplosionMaxImpulse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d08 is the setting "fExplosionMaxImpulse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9d08[];

extern "C" void sub_14176fcf0() {
    DestroySetting<GameSettings>(fExplosionMaxImpulse_Setting);
}
