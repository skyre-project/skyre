// name: Setting_fZKeyMaxForce_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa050 is the setting "fZKeyMaxForce")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxForce[];
extern "C" void dtor_141774f70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061bf0() throw(...) {
    AddSetting<GameSettings>(Setting_fZKeyMaxForce);
    atexit(dtor_141774f70);
}
