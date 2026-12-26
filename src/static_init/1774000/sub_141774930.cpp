// name: Setting_fTorchEvaluationTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8520 is the setting "fTorchEvaluationTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8520[];

extern "C" void sub_141774930() {
    DestroySetting<GameSettings>(DAT_1420a8520);
}
