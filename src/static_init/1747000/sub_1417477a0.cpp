// name: Setting_fStaggerBowAR_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b4c8 is the setting "fStaggerBowAR")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b4c8[];

extern "C" void sub_1417477a0() {
    DestroySetting<GameSettings>(fStaggerBowAR_Setting);
}
