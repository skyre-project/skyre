// name: Setting_iShockBranchSegmentsPerBolt_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab730 is the setting "iShockBranchSegmentsPerBolt")
#include "types/SettingInit.h"
extern "C" char desc_1420ab730[];
extern "C" void dtor_14177a240();
extern "C" int atexit(void (*)());

extern "C" void sub_1400699f0() throw(...) {
    AddSetting<GameSettings>(desc_1420ab730);
    atexit(dtor_14177a240);
}
