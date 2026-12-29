// name: Setting_fAIShoutToleranceDegrees_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0680 is the setting "fAIShoutToleranceDegrees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0680[];

extern "C" void sub_141750850() {
    DestroySetting<GameSettings>(fAIShoutToleranceDegrees_Setting);
}
