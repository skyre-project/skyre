// name: Setting_fZKeyComplexHelperWeightMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa128 is the setting "fZKeyComplexHelperWeightMax")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyComplexHelperWeightMax[];
extern "C" void dtor_141774de0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061970() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeyComplexHelperWeightMax);
    atexit(dtor_141774de0);
}
