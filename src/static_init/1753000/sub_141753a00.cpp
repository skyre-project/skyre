// name: Setting_fKarmaModMurderingNonEvilNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c68 is the setting "fKarmaModMurderingNonEvilNPC")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0c68[];

extern "C" void sub_141753a00() {
    DestroySetting<GameSettings>(fKarmaModMurderingNonEvilNPC_Setting);
}
