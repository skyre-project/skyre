// name: Setting_fSpellmakingGoldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aac20 is the setting "fSpellmakingGoldMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aac20[];

extern "C" void sub_141779c00() {
    DestroySetting<GameSettings>(fSpellmakingGoldMult_Setting);
}
