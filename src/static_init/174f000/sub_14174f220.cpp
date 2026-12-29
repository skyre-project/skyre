// name: Setting_fAIAcquireObjectDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f870 is the setting "fAIAcquireObjectDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f870[];

extern "C" void sub_14174f220() {
    DestroySetting<GameSettings>(fAIAcquireObjectDistance_Setting);
}
