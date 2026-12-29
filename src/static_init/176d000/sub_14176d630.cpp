// name: Setting_iProjectileMaxRefCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a63f0 is the setting "iProjectileMaxRefCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a63f0[];

extern "C" void sub_14176d630() {
    DestroySetting<GameSettings>(iProjectileMaxRefCount_Setting);
}
