// name: Setting_fZKeyComplexHelperMinDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa0f8 is the setting "fZKeyComplexHelperMinDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyComplexHelperMinDistance[];
extern "C" void dtor_141774d40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061870() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeyComplexHelperMinDistance);
    atexit(dtor_141774d40);
}
