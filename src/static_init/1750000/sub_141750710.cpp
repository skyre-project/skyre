// name: Setting_fAIRandomizeInitialLocationMinRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fe28 is the setting "fAIRandomizeInitialLocationMinRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fe28[];

extern "C" void sub_141750710() {
    DestroySetting<GameSettings>(fAIRandomizeInitialLocationMinRadius_Setting);
}
