// name: Setting_fAIInteriorSpectatorDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0200 is the setting "fAIInteriorSpectatorDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0200[];

extern "C" void sub_141750170() {
    DestroySetting<GameSettings>(fAIInteriorSpectatorDistance_Setting);
}
