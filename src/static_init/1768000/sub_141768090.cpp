// name: Setting_fKnockdownCurrentHealthThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7950 is the setting "fKnockdownCurrentHealthThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7950[];

extern "C" void sub_141768090() {
    DestroySetting<GameSettings>(fKnockdownCurrentHealthThreshold_Setting);
}
