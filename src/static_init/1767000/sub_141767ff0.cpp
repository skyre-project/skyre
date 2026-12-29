// name: Setting_fKnockdownBaseHealthThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7938 is the setting "fKnockdownBaseHealthThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7938[];

extern "C" void sub_141767ff0() {
    DestroySetting<GameSettings>(fKnockdownBaseHealthThreshold_Setting);
}
