// name: Setting_fSummonedCreatureSearchRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab868 is the setting "fSummonedCreatureSearchRadius")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab868[];

extern "C" void sub_141779ca0() {
    DestroySetting<GameSettings>(DAT_1420ab868);
}
