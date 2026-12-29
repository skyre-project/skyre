// name: Setting_fTorchEvaluationTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8520 is the setting "fTorchEvaluationTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8520[];
extern "C" void dtor_141774930();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400611f0() throw(...) {
    AddSetting<GameSettings>(fTorchEvaluationTimer_Setting);
    atexit(dtor_141774930);
}
