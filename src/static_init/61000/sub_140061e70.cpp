// name: Setting_fZKeyObjectDamping_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa038 is the setting "fZKeyObjectDamping")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyObjectDamping[];
extern "C" void dtor_141775100();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061e70() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeyObjectDamping);
    atexit(dtor_141775100);
}
