// name: Setting_fKnockdownChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7260 is the setting "fKnockdownChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7260[];

extern "C" void sub_141768040() {
    DestroySetting<GameSettings>(fKnockdownChance_Setting);
}
