// name: Setting_fZKeyComplexHelperWeightMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa140 is the setting "fZKeyComplexHelperWeightMin")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyComplexHelperWeightMin[];
extern "C" void dtor_141774e30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400619f0() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeyComplexHelperWeightMin);
    atexit(dtor_141774e30);
}
