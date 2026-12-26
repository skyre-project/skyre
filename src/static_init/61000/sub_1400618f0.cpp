// name: Setting_fZKeyComplexHelperScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa110 is the setting "fZKeyComplexHelperScale")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyComplexHelperScale[];
extern "C" void dtor_141774d90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400618f0() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeyComplexHelperScale);
    atexit(dtor_141774d90);
}
