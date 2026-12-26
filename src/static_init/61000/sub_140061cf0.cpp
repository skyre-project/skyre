// name: Setting_fZKeyMaxForceScaleLow_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa080 is the setting "fZKeyMaxForceScaleLow")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxForceScaleLow[];
extern "C" void dtor_141775010();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061cf0() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeyMaxForceScaleLow);
    atexit(dtor_141775010);
}
