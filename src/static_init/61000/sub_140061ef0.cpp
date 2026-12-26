// name: Setting_fZKeySpringDamping_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa008 is the setting "fZKeySpringDamping")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeySpringDamping[];
extern "C" void dtor_141775150();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061ef0() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeySpringDamping);
    atexit(dtor_141775150);
}
