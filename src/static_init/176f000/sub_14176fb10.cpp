// name: Setting_fExplosionForceMultAngular_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c90 is the setting "fExplosionForceMultAngular")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9c90[];

extern "C" void sub_14176fb10() {
    DestroySetting<GameSettings>(fExplosionForceMultAngular_Setting);
}
