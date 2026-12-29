// name: Setting_fGrenadeAgeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6048 is the setting "fGrenadeAgeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6048[];

extern "C" void sub_141766ce0() {
    DestroySetting<GameSettings>(fGrenadeAgeMax_Setting);
}
