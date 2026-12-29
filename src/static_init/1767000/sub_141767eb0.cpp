// name: Setting_fKnockbackForceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a72d8 is the setting "fKnockbackForceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a72d8[];

extern "C" void sub_141767eb0() {
    DestroySetting<GameSettings>(fKnockbackForceMax_Setting);
}
