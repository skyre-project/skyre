// name: Setting_fKarmaModMurderingNonEvilCreature_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c80 is the setting "fKarmaModMurderingNonEvilCreature")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0c80[];

extern "C" void sub_1417539b0() {
    DestroySetting<GameSettings>(DAT_1420a0c80);
}
