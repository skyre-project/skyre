// name: Setting_fDeadReactionDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a05d8 is the setting "fDeadReactionDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a05d8[];

extern "C" void sub_141751d90() {
    DestroySetting<GameSettings>(fDeadReactionDistance_Setting);
}
