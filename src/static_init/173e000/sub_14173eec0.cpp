// name: Setting_fDebrisMaxVelocity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420778c8 is the setting "fDebrisMaxVelocity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420778c8[];

extern "C" void sub_14173eec0() {
    DestroySetting<GameSettings>(fDebrisMaxVelocity_Setting);
}
