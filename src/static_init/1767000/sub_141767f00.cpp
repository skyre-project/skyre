// name: Setting_fKnockbackTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a72f0 is the setting "fKnockbackTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a72f0[];

extern "C" void sub_141767f00() {
    DestroySetting<GameSettings>(fKnockbackTime_Setting);
}
