// name: Setting_fSummonedCreatureFadeOutSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f258 is the setting "fSummonedCreatureFadeOutSeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f258[];

extern "C" void sub_1417561b0() {
    DestroySetting<GameSettings>(fSummonedCreatureFadeOutSeconds_Setting);
}
