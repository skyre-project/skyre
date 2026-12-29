// name: Setting_fAISpectatorShutdownDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa20 is the setting "fAISpectatorShutdownDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fa20[];

extern "C" void sub_141750b70() {
    DestroySetting<GameSettings>(fAISpectatorShutdownDistance_Setting);
}
