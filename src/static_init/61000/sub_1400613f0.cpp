// name: Setting_fTrainingBaseCost_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa350 is the setting "fTrainingBaseCost")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa350[];
extern "C" void dtor_141774a70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400613f0() throw(...) {
    AddSetting<GameSettings>(fTrainingBaseCost_Setting);
    atexit(dtor_141774a70);
}
